// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/BuiltinTypeFunctions.h"

#include "Luau/Common.h"
#include "Luau/ConstraintSolver.h"
#include "Luau/Instantiation.h"
#include "Luau/OverloadResolver.h"
#include "Luau/Scope.h"
#include "Luau/Simplify.h"
#include "Luau/Subtyping.h"
#include "Luau/Type.h"
#include "Luau/TypeArena.h"
#include "Luau/TypeUtils.h"
#include "Luau/Instantiation2.h"
#include "Luau/Unifier2.h"
#include "Luau/UserDefinedTypeFunction.h"
#include "Luau/VisitType.h"

LUAU_DYNAMIC_FASTINT(LuauTypeFamilyApplicationCartesianProductLimit)
LUAU_DYNAMIC_FASTINTVARIABLE(LuauStepRefineRecursionLimit, 64)

LUAU_FASTFLAGVARIABLE(LuauConcatDoesntAlwaysReturnString)
LUAU_FASTFLAG(DebugLuauUserDefinedClasses)
LUAU_FASTFLAG(LuauRemovePrimitiveTypeConstraintAndSubtypingUnifier)
LUAU_FASTFLAG(LuauRemoveExtraSubtypingInstances)

namespace Luau
{

namespace
{

template<typename F, typename... Args>
std::optional<TypeFunctionReductionResult<TypeId>> tryDistributeTypeFunctionApp(
    F f,
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx,
    Args&&... args
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace

static std::optional<TypePackId> solveFunctionCall(NotNull<TypeFunctionContext> ctx, const Location& location, TypeId fnTy, TypePackId argsPack)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> notTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> lenTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> unmTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionContext::TypeFunctionContext(
    NotNull<ConstraintSolver> cs,
    NotNull<Scope> scope,
    NotNull<const Constraint> constraint,
    NotNull<Subtyping> subtyping
)
    : arena(cs->arena)
    , builtins(cs->builtinTypes)
    , scope(scope)
    , normalizer(cs->normalizer)
    , typeFunctionRuntime(cs->typeFunctionRuntime)
    , ice(NotNull{&cs->iceReporter})
    , limits(NotNull{&cs->limits})
    , subtyping(subtyping)
    , solver(cs.get())
    , constraint(constraint.get())
{ __builtin_trap() /* STUB: not implemented */; }

NotNull<Constraint> TypeFunctionContext::pushConstraint(ConstraintV&& c) const
{ __builtin_trap() /* STUB: not implemented */; }


TypeFunctionReductionResult<TypeId> numericBinopTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx,
    const std::string metamethod
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> addTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> subTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> mulTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> divTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> idivTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> powTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> modTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> concatTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{
bool isBlockedOrUnsolvedType(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }
} // namespace

TypeFunctionReductionResult<TypeId> andTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> orTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

static TypeFunctionReductionResult<TypeId> comparisonTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx,
    const std::string metamethod
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> ltTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> leTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> eqTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

// Collect types that prevent us from reducing a particular refinement.
struct FindRefinementBlockers : TypeOnceVisitor
{
    DenseHashSet<TypeId> found{nullptr};

    FindRefinementBlockers()
        : TypeOnceVisitor("FindRefinementBlockers", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const BlockedType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const PendingExpansionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

struct ContainsRefinableType : TypeOnceVisitor
{
    bool found = false;
    ContainsRefinableType()
        : TypeOnceVisitor("ContainsRefinableType", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId Ty, const NoRefineType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TableType&) override
    { __builtin_trap() /* STUB: not implemented */; }
    bool visit(TypeId ty, const MetatableType&) override
    { __builtin_trap() /* STUB: not implemented */; }
    bool visit(TypeId ty, const FunctionType&) override
    { __builtin_trap() /* STUB: not implemented */; }
    bool visit(TypeId ty, const UnionType&) override
    { __builtin_trap() /* STUB: not implemented */; }
    bool visit(TypeId ty, const IntersectionType&) override
    { __builtin_trap() /* STUB: not implemented */; }
    bool visit(TypeId ty, const NegationType&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

namespace
{

bool isTruthyOrFalsyType(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

struct RefineTypeScrubber : public Substitution
{
    NotNull<TypeFunctionContext> ctx;
    TypeId needle;

    explicit RefineTypeScrubber(NotNull<TypeFunctionContext> ctx, TypeId needle)
        : Substitution(ctx->arena)
        , ctx{ctx}
        , needle{needle}
    { __builtin_trap() /* STUB: not implemented */; }

    bool isDirty(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool ignoreChildren(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    TypePackId clean(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool isDirty(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool ignoreChildren(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    TypeId clean(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }
};

bool occurs(TypeId haystack, TypeId needle, DenseHashSet<TypeId>& seen)
{ __builtin_trap() /* STUB: not implemented */; }

bool occurs(TypeId haystack, TypeId needle)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace

TypeFunctionReductionResult<TypeId> refineTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> singletonTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

struct CollectUnionTypeOptions : TypeOnceVisitor
{
    NotNull<TypeFunctionContext> ctx;
    DenseHashSet<TypeId> options{nullptr};
    DenseHashSet<TypeId> blockingTypes{nullptr};

    explicit CollectUnionTypeOptions(NotNull<TypeFunctionContext> ctx)
        : TypeOnceVisitor("CollectUnionTypeOptions", /* skipBoundTypes */ true)
        , ctx(ctx)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const UnionType& ut) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TypeFunctionInstanceType& tfit) override
    { __builtin_trap() /* STUB: not implemented */; }
};

TypeFunctionReductionResult<TypeId> unionTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }


TypeFunctionReductionResult<TypeId> intersectTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{

/**
 * Computes the keys of `ty` into `result`
 * `isRaw` parameter indicates whether or not we should follow __index metamethods
 * returns `false` if `result` should be ignored because the answer is "all strings"
 */
bool computeKeysOf(TypeId ty, Set<std::optional<std::string>>& result, DenseHashSet<TypeId>& seen, bool isRaw, NotNull<TypeFunctionContext> ctx)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace

TypeFunctionReductionResult<TypeId> keyofFunctionImpl(
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx,
    bool isRaw
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> keyofTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> rawkeyofTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

/* Searches through table's or class's props/indexer to find the property of `ty`
   If found, appends that property to `result` and returns true
   Else, returns false */
bool searchPropsAndIndexer(
    TypeId ty,
    TableType::Props tblProps,
    std::optional<TableIndexer> tblIndexer,
    DenseHashSet<TypeId>& result,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

bool tblIndexInto(
    TypeId indexer,
    TypeId indexee,
    DenseHashSet<TypeId>& result,
    DenseHashSet<TypeId>& seenSet,
    NotNull<TypeFunctionContext> ctx,
    bool isRaw
)
{ __builtin_trap() /* STUB: not implemented */; }

bool tblIndexInto(TypeId indexer, TypeId indexee, DenseHashSet<TypeId>& result, NotNull<TypeFunctionContext> ctx, bool isRaw)
{ __builtin_trap() /* STUB: not implemented */; }

/* Vocabulary note: indexee refers to the type that contains the properties,
                    indexer refers to the type that is used to access indexee
   Example:         index<Person, "name"> => `Person` is the indexee and `"name"` is the indexer */
TypeFunctionReductionResult<TypeId> indexFunctionImpl(
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx,
    bool isRaw
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> indexTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> rawgetTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> setmetatableTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

static TypeFunctionReductionResult<TypeId> getmetatableHelper(TypeId targetTy, const Location& location, NotNull<TypeFunctionContext> ctx)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> getmetatableTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> objectofTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> weakoptionalTypeFunc(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

BuiltinTypeFunctions::BuiltinTypeFunctions()
    : userFunc{"user", userDefinedTypeFunction}
    , notFunc{"not", notTypeFunction}
    , lenFunc{"len", lenTypeFunction}
    , unmFunc{"unm", unmTypeFunction}
    , addFunc{"add", addTypeFunction}
    , subFunc{"sub", subTypeFunction}
    , mulFunc{"mul", mulTypeFunction}
    , divFunc{"div", divTypeFunction}
    , idivFunc{"idiv", idivTypeFunction}
    , powFunc{"pow", powTypeFunction}
    , modFunc{"mod", modTypeFunction}
    , concatFunc{"concat", concatTypeFunction}
    , andFunc{"and", andTypeFunction, /*canReduceGenerics*/ true}
    , orFunc{"or", orTypeFunction, /*canReduceGenerics*/ true}
    , ltFunc{"lt", ltTypeFunction}
    , leFunc{"le", leTypeFunction}
    , refineFunc{"refine", refineTypeFunction, /*canReduceGenerics*/ true}
    , singletonFunc{"singleton", singletonTypeFunction}
    , unionFunc{"union", unionTypeFunction}
    , intersectFunc{"intersect", intersectTypeFunction}
    , keyofFunc{"keyof", keyofTypeFunction}
    , rawkeyofFunc{"rawkeyof", rawkeyofTypeFunction}
    , indexFunc{"index", indexTypeFunction}
    , rawgetFunc{"rawget", rawgetTypeFunction}
    , setmetatableFunc{"setmetatable", setmetatableTypeFunction}
    , getmetatableFunc{"getmetatable", getmetatableTypeFunction}
    , objectofFunc{"objectof", objectofTypeFunction}
    , weakoptionalFunc{"weakoptional", weakoptionalTypeFunc}
{ __builtin_trap() /* STUB: not implemented */; }

void BuiltinTypeFunctions::addToScope(NotNull<TypeArena> arena, NotNull<Scope> scope) const
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
