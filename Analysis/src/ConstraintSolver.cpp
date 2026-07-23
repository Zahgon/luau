// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/ConstraintSolver.h"

#include "Luau/Anyification.h"
#include "Luau/ApplyTypeFunction.h"
#include "Luau/AstUtils.h"
#include "Luau/BuiltinTypeFunctions.h"
#include "Luau/Clone.h"
#include "Luau/Common.h"
#include "Luau/DcrLogger.h"
#include "Luau/DenseHash.h"
#include "Luau/Generalization.h"
#include "Luau/HashUtil.h"
#include "Luau/Instantiation.h"
#include "Luau/Instantiation2.h"
#include "Luau/IterativeTypeVisitor.h"
#include "Luau/Location.h"
#include "Luau/ModuleResolver.h"
#include "Luau/OverloadResolver.h"
#include "Luau/RecursionCounter.h"
#include "Luau/ScopedSeenSet.h"
#include "Luau/Simplify.h"
#include "Luau/SubtypingUnifier.h"
#include "Luau/TableLiteralInference.h"
#include "Luau/TimeTrace.h"
#include "Luau/ToString.h"
#include "Luau/Type.h"
#include "Luau/TypeFunction.h"
#include "Luau/TypeFwd.h"
#include "Luau/TypePack.h"
#include "Luau/TypeUtils.h"
#include "Luau/Unifier2.h"
#include "Luau/VisitType.h"

#include <algorithm>
#include <memory>
#include <utility>

LUAU_FASTINTVARIABLE(LuauSolverConstraintLimit, 1000)
LUAU_FASTINTVARIABLE(LuauSolverRecursionLimit, 500)

LUAU_FASTFLAGVARIABLE(DebugLuauAssertOnForcedConstraint)
LUAU_FASTFLAGVARIABLE(DebugLuauLogSolver)
LUAU_FASTFLAGVARIABLE(DebugLuauLogBindings)
LUAU_FASTFLAGVARIABLE(LuauFixPropReadsOnMetatableTypes)
LUAU_FASTFLAGVARIABLE(LuauAlsoInstantiateInferredArguments)
LUAU_FLAGVERSION(LuauAlsoInstantiateInferredArguments, 2)
LUAU_FASTFLAG(DebugLuauUserDefinedClasses)
LUAU_FASTFLAGVARIABLE(LuauRemoveConstraintSolverEmplace)
LUAU_FASTFLAGVARIABLE(LuauInstantiateFunctionTypeBeforePush)
LUAU_FASTFLAGVARIABLE(LuauAvoidCascadingRecursiveConstraintViolationError)
LUAU_FASTFLAGVARIABLE(LuauFixInfiniteTypeRedundantBind)
LUAU_FASTFLAG(LuauBidirectionalInferenceVariadics)
LUAU_FASTFLAG(LuauRemovePrimitiveTypeConstraintAndSubtypingUnifier)
LUAU_FASTFLAGVARIABLE(LuauRemoveExtraSubtypingInstances)
LUAU_FASTFLAGVARIABLE(LuauIndexingIntoErrorGivesError)

namespace Luau
{

bool SubtypeConstraintRecord::operator==(const SubtypeConstraintRecord& other) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t HashSubtypeConstraintRecord::operator()(const SubtypeConstraintRecord& c) const
{ __builtin_trap() /* STUB: not implemented */; }

static void dump(ConstraintSolver* cs, ToStringOptions& opts);

[[maybe_unused]] static void dumpBindings(NotNull<Scope> scope, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

// used only in asserts
[[maybe_unused]] static bool canMutate(TypeId ty, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

// used only in asserts
[[maybe_unused]] static bool canMutate(TypePackId tp, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

std::pair<std::vector<TypeId>, std::vector<TypePackId>> saturateArguments(
    TypeArena* arena,
    NotNull<BuiltinTypes> builtinTypes,
    const TypeFun& fn,
    const std::vector<TypeId>& rawTypeArguments,
    const std::vector<TypePackId>& rawPackArguments
)
{ __builtin_trap() /* STUB: not implemented */; }

bool InstantiationSignature::operator==(const InstantiationSignature& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t HashInstantiationSignature::operator()(const InstantiationSignature& signature) const
{ __builtin_trap() /* STUB: not implemented */; }

struct InstantiationQueuer : IterativeTypeVisitor
{
    ConstraintSolver* solver;
    NotNull<Scope> scope;
    Location location;

    explicit InstantiationQueuer(NotNull<Scope> scope, const Location& location, ConstraintSolver* solver)
        : IterativeTypeVisitor("InstantiationQueuer", /* skipBoundTypes */ true)
        , solver(solver)
        , scope(scope)
        , location(location)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const PendingExpansionType& petv) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TypeFunctionInstanceType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ExternType& etv) override
    { __builtin_trap() /* STUB: not implemented */; }
};

struct InfiniteTypeFinder : IterativeTypeVisitor
{
    NotNull<ConstraintSolver> solver;
    const InstantiationSignature& signature;
    NotNull<Scope> scope;
    bool foundInfiniteType = false;

    explicit InfiniteTypeFinder(ConstraintSolver* solver, const InstantiationSignature& signature, NotNull<Scope> scope)
        : IterativeTypeVisitor("InfiniteTypeFinder", /* skipBoundTypes */ true)
        , solver(solver)
        , signature(signature)
        , scope(scope)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const PendingExpansionType& petv) override
    { __builtin_trap() /* STUB: not implemented */; }
};


ConstraintSolver::ConstraintSolver(
    NotNull<Normalizer> normalizer,
    NotNull<TypeFunctionRuntime> typeFunctionRuntime,
    ModulePtr module,
    NotNull<ModuleResolver> moduleResolver,
    std::vector<RequireCycle> requireCycles,
    DcrLogger* logger,
    NotNull<const DataFlowGraph> dfg,
    TypeCheckLimits limits,
    ConstraintSet constraintSet_,
    NotNull<ConstraintGraph> cgraph,
    NotNull<Subtyping> subtyping
)
    : arena(normalizer->arena)
    , builtinTypes(normalizer->builtinTypes)
    , normalizer(normalizer)
    , typeFunctionRuntime(typeFunctionRuntime)
    , constraintSet(std::move(constraintSet_))
    , constraints(borrowConstraints(constraintSet.constraints))
    , scopeToFunction(&constraintSet.scopeToFunction)
    , rootScope(constraintSet.rootScope)
    , module(std::move(module))
    , dfg(dfg)
    , solverConstraintLimit(FInt::LuauSolverConstraintLimit)
    , moduleResolver(moduleResolver)
    , requireCycles(std::move(requireCycles))
    , logger(logger)
    , limits(std::move(limits))
    , opts{/*exhaustive*/ true}
    , cgraph(cgraph)
    , subtyping(subtyping)
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintSolver::ConstraintSolver(
    NotNull<Normalizer> normalizer,
    NotNull<TypeFunctionRuntime> typeFunctionRuntime,
    NotNull<Scope> rootScope,
    std::vector<NotNull<Constraint>> constraints,
    NotNull<DenseHashMap<Scope*, TypeId>> scopeToFunction,
    ModulePtr module,
    NotNull<ModuleResolver> moduleResolver,
    std::vector<RequireCycle> requireCycles,
    DcrLogger* logger,
    NotNull<const DataFlowGraph> dfg,
    TypeCheckLimits limits,
    NotNull<ConstraintGraph> cgraph,
    NotNull<Subtyping> subtyping
)
    : arena(normalizer->arena)
    , builtinTypes(normalizer->builtinTypes)
    , normalizer(normalizer)
    , typeFunctionRuntime(typeFunctionRuntime)
    , constraintSet{rootScope}
    , constraints(std::move(constraints))
    , scopeToFunction(scopeToFunction)
    , rootScope(rootScope)
    , module(std::move(module))
    , dfg(dfg)
    , solverConstraintLimit(FInt::LuauSolverConstraintLimit)
    , moduleResolver(moduleResolver)
    , requireCycles(std::move(requireCycles))
    , logger(logger)
    , limits(std::move(limits))
    , opts{/*exhaustive*/ true}
    , cgraph(cgraph)
    , subtyping(subtyping)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::randomize(unsigned seed)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::run()
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::finalizeTypeFunctions()
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::isDone() const
{ __builtin_trap() /* STUB: not implemented */; }

struct TypeSearcher : TypeVisitor
{
    TypeId needle;
    Polarity current = Polarity::Positive;

    size_t count = 0;
    Polarity result = Polarity::None;

    explicit TypeSearcher(TypeId needle)
        : TypeSearcher(needle, Polarity::Positive)
    { __builtin_trap() /* STUB: not implemented */; }

    explicit TypeSearcher(TypeId needle, Polarity initialPolarity)
        : TypeVisitor("TypeSearcher", /* skipBoundTypes */ true)
        , needle(needle)
        , current(initialPolarity)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    void flip()
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FunctionType& ft) override
    { __builtin_trap() /* STUB: not implemented */; }

    // bool visit(TypeId ty, const TableType& tt) override
    // {

    // }

    bool visit(TypeId ty, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

void ConstraintSolver::initFreeTypeTracking()
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{

std::optional<TypeId> resolvePrimitiveLiteral(const FreeType& ft)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace


void ConstraintSolver::generalizeOneType(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::bind(NotNull<const Constraint> constraint, TypeId ty, TypeId boundTo)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::bind(NotNull<const Constraint> constraint, TypePackId tp, TypePackId boundTo)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename T, typename... Args>
void ConstraintSolver::DEPRECATED_emplace(NotNull<const Constraint> constraint, TypeId ty, Args&&... args)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename T, typename... Args>
void ConstraintSolver::DEPRECATED_emplace(NotNull<const Constraint> constraint, TypePackId tp, Args&&... args)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(NotNull<const Constraint> constraint, bool force)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const SubtypeConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const PackSubtypeConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const GeneralizationConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const IterableConstraint& c, NotNull<const Constraint> constraint, bool force)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const NameConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const TypeAliasExpansionConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::fillInDiscriminantTypes(NotNull<const Constraint> constraint, const std::vector<std::optional<TypeId>>& discriminantTypes)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const FunctionCallConstraint& c, NotNull<const Constraint> constraint, bool force)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const FunctionCheckConstraint& c, NotNull<const Constraint> constraint, bool force)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::DEPRECATED_tryDispatch(const DEPRECATED_PrimitiveTypeConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const HasPropConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatchHasIndexer(
    int& recursionDepth,
    NotNull<const Constraint> constraint,
    TypeId subjectType,
    TypeId indexType,
    TypeId resultType,
    Set<TypeId>& seen
)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{

struct BlockedTypeFinder : TypeOnceVisitor
{
    std::optional<TypeId> blocked;

    BlockedTypeFinder()
        : TypeOnceVisitor("ContainsGenerics_DEPRECATED", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const BlockedType&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace

bool ConstraintSolver::tryDispatch(const HasIndexerConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const AssignPropConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const AssignIndexConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const UnpackConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const ReduceConstraint& c, NotNull<const Constraint> constraint, bool force)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const ReducePackConstraint& c, NotNull<const Constraint> constraint, bool force)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const EqualityConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

struct FindAllUnionMembers : TypeOnceVisitor
{
    TypeIds recordedTys;
    TypeIds blockedTys;

    FindAllUnionMembers()
        : TypeOnceVisitor("FindAllUnionMembers", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const BlockedType&) override
    { __builtin_trap() /* STUB: not implemented */; }
    bool visit(TypeId ty, const PendingExpansionType&) override
    { __builtin_trap() /* STUB: not implemented */; }
    bool visit(TypeId ty, const FreeType&) override
    { __builtin_trap() /* STUB: not implemented */; }
    bool visit(TypeId ty, const TypeFunctionInstanceType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const UnionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TableType& tbl) override
    { __builtin_trap() /* STUB: not implemented */; }
};

bool ConstraintSolver::tryDispatch(const SimplifyConstraint& c, NotNull<const Constraint> constraint, bool force)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const PushFunctionTypeConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const TypeInstantiationConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename T, typename Predicate>
void dropWhile(std::vector<T>& vec, Predicate pred)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintSolver::instantiateFunctionType(
    TypeId functionTypeId,
    const std::vector<TypeId>& typeArguments,
    const std::vector<TypePackId>& typePackArguments,
    NotNull<Scope> scope,
    const Location& location
)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatch(const PushTypeConstraint& c, NotNull<const Constraint> constraint, bool force)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatchIterableTable(TypeId iteratorTy, const IterableConstraint& c, NotNull<const Constraint> constraint, bool force)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::tryDispatchIterableFunction(TypeId nextTy, TypeId tableTy, const IterableConstraint& c, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

NotNull<const Constraint> ConstraintSolver::unpackAndAssign(
    const std::vector<TypeId> destTypes,
    TypePackId srcTypes,
    NotNull<const Constraint> constraint
)
{ __builtin_trap() /* STUB: not implemented */; }

TablePropLookupResult ConstraintSolver::lookupTableProp(
    NotNull<const Constraint> constraint,
    TypeId subjectType,
    const std::string& propName,
    ValueContext context,
    bool inConditional,
    bool suppressSimplification
)
{ __builtin_trap() /* STUB: not implemented */; }

TablePropLookupResult ConstraintSolver::lookupTableProp(
    NotNull<const Constraint> constraint,
    TypeId subjectType,
    const std::string& propName,
    ValueContext context,
    bool inConditional,
    bool suppressSimplification,
    Set<TypeId>& seen
)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename TID>
bool ConstraintSolver::unify(NotNull<const Constraint> constraint, TID subTy, TID superTy)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::block(NotNull<const Constraint> target, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::block(TypeId target, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::block(TypePackId target, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::inheritBlocks(NotNull<const Constraint> source, NotNull<const Constraint> addition)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::unblock(TypeId ty, Location location)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::unblock(TypePackId progressed, Location)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::reproduceConstraints(NotNull<Scope> scope, const Location& location, const Substitution& subst)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::isBlocked(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::isBlocked(TypePackId tp) const
{ __builtin_trap() /* STUB: not implemented */; }

NotNull<Constraint> ConstraintSolver::pushConstraint(NotNull<Scope> scope, const Location& location, ConstraintV cv)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintSolver::resolveModule(const ModuleInfo& info, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::reportError(TypeErrorData&& data, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintSolver::reportError(TypeError e)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolver::hasUnresolvedConstraints(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintSolver::simplifyIntersection(NotNull<Scope> scope, Location location, TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintSolver::simplifyIntersection(NotNull<Scope> scope, Location location, TypeIds parts)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintSolver::simplifyUnion(NotNull<Scope> scope, Location location, TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId ConstraintSolver::anyifyModuleReturnTypePackGenerics(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

LUAU_NOINLINE void ConstraintSolver::throwTimeLimitError() const
{ __builtin_trap() /* STUB: not implemented */; }

LUAU_NOINLINE void ConstraintSolver::throwUserCancelError() const
{ __builtin_trap() /* STUB: not implemented */; }

// Instantiate private template implementations for external callers
template bool ConstraintSolver::unify(NotNull<const Constraint> constraint, TypeId subTy, TypeId superTy);
template bool ConstraintSolver::unify(NotNull<const Constraint> constraint, TypePackId subTy, TypePackId superTy);

std::vector<NotNull<Constraint>> borrowConstraints(const std::vector<ConstraintPtr>& constraints)
{ __builtin_trap() /* STUB: not implemented */; }

void dump(ConstraintSolver* cs, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
