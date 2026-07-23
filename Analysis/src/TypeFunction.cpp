// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/TypeFunction.h"

#include "Luau/Common.h"
#include "Luau/ConstraintSolver.h"
#include "Luau/DenseHash.h"
#include "Luau/Normalize.h"
#include "Luau/NotNull.h"
#include "Luau/OverloadResolver.h"
#include "Luau/Subtyping.h"
#include "Luau/ToString.h"
#include "Luau/TxnLog.h"
#include "Luau/BuiltinTypeFunctions.h"
#include "Luau/Type.h"
#include "Luau/TypeChecker2.h"
#include "Luau/TypeFunctionReductionGuesser.h"
#include "Luau/TypeUtils.h"
#include "Luau/Unifier2.h"
#include "Luau/VecDeque.h"
#include "Luau/VisitType.h"

// used to control emitting CodeTooComplex warnings on type function reduction
LUAU_DYNAMIC_FASTINTVARIABLE(LuauTypeFamilyGraphReductionMaximumSteps, 1'000'000);

// used to control the limits of type function application over union type arguments
// e.g. `mul<a | b, c | d>` blows up into `mul<a, c> | mul<a, d> | mul<b, c> | mul<b, d>`
LUAU_DYNAMIC_FASTINTVARIABLE(LuauTypeFamilyApplicationCartesianProductLimit, 5'000);

// used to control falling back to a more conservative reduction based on guessing
// when this value is set to a negative value, guessing will be totally disabled.
LUAU_DYNAMIC_FASTINTVARIABLE(LuauTypeFamilyUseGuesserDepth, -1);

LUAU_FASTFLAGVARIABLE(DebugLuauLogTypeFamilies)

namespace Luau
{

using TypeOrTypePackIdSet = DenseHashSet<const void*>;

struct InstanceCollector : TypeOnceVisitor
{
    DenseHashSet<TypeId> recordedTys{nullptr};
    VecDeque<TypeId> tys;
    DenseHashSet<TypePackId> recordedTps{nullptr};
    VecDeque<TypePackId> tps;
    TypeOrTypePackIdSet shouldGuess{nullptr};
    std::vector<const void*> typeFunctionInstanceStack;
    std::vector<TypeId> cyclicInstance;


    InstanceCollector()
        : TypeOnceVisitor("InstanceCollector", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TypeFunctionInstanceType& tfit) override
    { __builtin_trap() /* STUB: not implemented */; }

    void cycle(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const TypeFunctionInstanceTypePack& tfitp) override
    { __builtin_trap() /* STUB: not implemented */; }
};

struct UnscopedGenericFinder : TypeOnceVisitor
{
    std::vector<TypeId> scopeGenTys;
    std::vector<TypePackId> scopeGenTps;
    bool foundUnscoped = false;

    UnscopedGenericFinder()
        : TypeOnceVisitor("UnscopedGenericFinder", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const GenericType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const GenericTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FunctionType& ftv) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

struct TypeFunctionReducer
{
    NotNull<TypeFunctionContext> ctx;

    VecDeque<TypeId> queuedTys;
    VecDeque<TypePackId> queuedTps;
    TypeOrTypePackIdSet shouldGuess;
    std::vector<TypeId> cyclicTypeFunctions;
    TypeOrTypePackIdSet irreducible{nullptr};
    FunctionGraphReductionResult result;
    bool force = false;

    // Local to the constraint being reduced.
    Location location;

    TypeFunctionReducer(
        VecDeque<TypeId> queuedTys,
        VecDeque<TypePackId> queuedTps,
        TypeOrTypePackIdSet shouldGuess,
        std::vector<TypeId> cyclicTypes,
        Location location,
        NotNull<TypeFunctionContext> ctx,
        bool force = false
    )
        : ctx(ctx)
        , queuedTys(std::move(queuedTys))
        , queuedTps(std::move(queuedTps))
        , shouldGuess(std::move(shouldGuess))
        , cyclicTypeFunctions(std::move(cyclicTypes))
        , force(force)
        , location(location)
    { __builtin_trap() /* STUB: not implemented */; }

    enum class SkipTestResult
    {
        /// If a type function is cyclic, it cannot be reduced, but maybe we can
        /// make a guess and offer a suggested annotation to the user.
        CyclicTypeFunction,

        /// Indicase that we will not be able to reduce this type function this
        /// time. Constraint resolution may cause this type function to become
        /// reducible later.
        Irreducible,

        /// A type function that cannot be reduced any further because it has no valid reduction.
        /// eg add<number, string>
        Stuck,

        /// Some type functions can operate on generic parameters
        Generic,

        /// We might be able to reduce this type function, but not yet.
        Defer,

        /// We can attempt to reduce this type function right now.
        Okay,
    };

    SkipTestResult testForSkippability(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    SkipTestResult testForSkippability(TypePackId ty) const
    { __builtin_trap() /* STUB: not implemented */; }

    template<typename T>
    void replace(T subject, T replacement)
    { __builtin_trap() /* STUB: not implemented */; }

    TypeFunctionInstanceState getState(TypeId ty) const
    { __builtin_trap() /* STUB: not implemented */; }

    void setState(TypeId ty, TypeFunctionInstanceState state) const
    { __builtin_trap() /* STUB: not implemented */; }

    TypeFunctionInstanceState getState(TypePackId tp) const
    { __builtin_trap() /* STUB: not implemented */; }

    void setState(TypePackId tp, TypeFunctionInstanceState state) const
    { __builtin_trap() /* STUB: not implemented */; }

    template<typename T>
    void handleTypeFunctionReduction(T subject, TypeFunctionReductionResult<T> reduction)
    { __builtin_trap() /* STUB: not implemented */; }

    bool done() const
    { __builtin_trap() /* STUB: not implemented */; }

    template<typename T, typename I>
    bool testParameters(T subject, const I* tfit)
    { __builtin_trap() /* STUB: not implemented */; }

    template<typename TID>
    inline bool tryGuessing(TID subject)
    { __builtin_trap() /* STUB: not implemented */; }

    void stepType()
    { __builtin_trap() /* STUB: not implemented */; }

    void stepPack()
    { __builtin_trap() /* STUB: not implemented */; }

    void step()
    { __builtin_trap() /* STUB: not implemented */; }
};

static FunctionGraphReductionResult reduceFunctionsInternal(
    VecDeque<TypeId> queuedTys,
    VecDeque<TypePackId> queuedTps,
    TypeOrTypePackIdSet shouldGuess,
    std::vector<TypeId> cyclics,
    Location location,
    NotNull<TypeFunctionContext> ctx,
    bool force
)
{ __builtin_trap() /* STUB: not implemented */; }

FunctionGraphReductionResult reduceTypeFunctions(TypeId entrypoint, Location location, NotNull<TypeFunctionContext> ctx, bool force)
{ __builtin_trap() /* STUB: not implemented */; }

FunctionGraphReductionResult reduceTypeFunctions(TypePackId entrypoint, Location location, NotNull<TypeFunctionContext> ctx, bool force)
{ __builtin_trap() /* STUB: not implemented */; }

bool isPending(TypeId ty, ConstraintSolver* solver)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
