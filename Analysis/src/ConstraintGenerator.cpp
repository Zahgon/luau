// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/ConstraintGenerator.h"

#include "Luau/Ast.h"
#include "Luau/AstUtils.h"
#include "Luau/BuiltinDefinitions.h"
#include "Luau/BuiltinTypeFunctions.h"
#include "Luau/Common.h"
#include "Luau/Constraint.h"
#include "Luau/ControlFlow.h"
#include "Luau/ControlFlowGraph.h"
#include "Luau/DcrLogger.h"
#include "Luau/Def.h"
#include "Luau/DenseHash.h"
#include "Luau/IterativeTypeVisitor.h"
#include "Luau/ModuleResolver.h"
#include "Luau/Normalize.h"
#include "Luau/NotNull.h"
#include "Luau/RecursionCounter.h"
#include "Luau/Refinement.h"
#include "Luau/Scope.h"
#include "Luau/Simplify.h"
#include "Luau/StringUtils.h"
#include "Luau/Subtyping.h"
#include "Luau/TimeTrace.h"
#include "Luau/Type.h"
#include "Luau/TypeFunction.h"
#include "Luau/TypeFunctionError.h"
#include "Luau/TypePack.h"
#include "Luau/TypeStateMap.h"
#include "Luau/TypeUtils.h"
#include "Luau/Unifier2.h"
#include "Luau/VisitType.h"

#include <memory>

LUAU_DYNAMIC_FASTINTVARIABLE(LuauConstraintGeneratorRecursionLimit, 300)

LUAU_FASTINT(LuauCheckRecursionLimit)
LUAU_FASTFLAG(DebugLuauLogSolverToJson)
LUAU_FASTFLAG(DebugLuauMagicTypes)
LUAU_FASTINTVARIABLE(LuauPrimitiveInferenceInTableLimit, 500)
LUAU_FASTFLAGVARIABLE(LuauDisallowRedefiningBuiltinTypes)
LUAU_FASTFLAG(LuauTypeFunctionStructuredErrors)
LUAU_FASTFLAGVARIABLE(LuauReadOnlyIndexers)
LUAU_FASTFLAG(DebugLuauUserDefinedClasses)
LUAU_FASTFLAGVARIABLE(LuauTidyTypePrototyping)
LUAU_FASTFLAGVARIABLE(LuauDoNotEmplaceAnnotatedType)
LUAU_FASTFLAGVARIABLE(LuauRemovePrimitiveTypeConstraintAndSubtypingUnifier)
LUAU_FLAGVERSION(LuauRemovePrimitiveTypeConstraintAndSubtypingUnifier, 2)
LUAU_FASTFLAGVARIABLE(LuauDeprecatedAttributeOnAnonymousFunctions)
LUAU_FASTFLAGVARIABLE(DebugLuauCFG)

namespace Luau
{

bool doesCallError(const AstExprCall* call);        // TypeInfer.cpp
const AstStat* getFallthrough(const AstStat* node); // TypeInfer.cpp

static bool isValidClassMetamethod(const Name& name)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<AstExpr*> matchRequire(const AstExprCall& call)
{ __builtin_trap() /* STUB: not implemented */; }


static const RefinementKey* matchIsInstanceGuard(const AstExprCall& call, NotNull<const DataFlowGraph> dfg)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{

Checkpoint checkpoint(const ConstraintGenerator* cg)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename F>
void forEachConstraint(const Checkpoint& start, const Checkpoint& end, const ConstraintGenerator* cg, F f)
{ __builtin_trap() /* STUB: not implemented */; }

/**
 * For all constraints [C] from [start] to [end], block dispatching
 * [target] on [C].
 */
LUAU_NOINLINE void addAllAsDependencies(const Checkpoint& start, const Checkpoint& end, const ConstraintGenerator* cg, NotNull<Constraint> target)
{ __builtin_trap() /* STUB: not implemented */; }

/**
 * For all constraints [C] from [start] to [end], block dispatching
 * [C] on [target].
 */
LUAU_NOINLINE void addAllAsReverseDependencies(
    const Checkpoint& start,
    const Checkpoint& end,
    const ConstraintGenerator* cg,
    NotNull<Constraint> target
)
{ __builtin_trap() /* STUB: not implemented */; }

/**
 * For all constraints [C] from [start] to [end], block dispatching
 * [target] on [C].
 *
 * HACK: Additionally, chain `PackSubtypeConstraint`s that are tied to return
 * statements in order to preserve some behavior from the old solver.
 */
LUAU_NOINLINE void addAllAsDependenciesAndChainReturns(
    const Checkpoint& start,
    const Checkpoint& end,
    const ConstraintGenerator* cg,
    NotNull<Constraint> target
)
{ __builtin_trap() /* STUB: not implemented */; }

struct HasFreeType : TypeOnceVisitor
{
    bool result = false;

    HasFreeType()
        : TypeOnceVisitor("TypeOnceVisitor", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FreeType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId ty, const FreeTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

bool hasFreeType(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

struct GlobalNameCollector : public AstVisitor
{
    DenseHashSet<AstName> names;

    GlobalNameCollector()
        : names(AstName())
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprGlobal* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace

ConstraintGenerator::ConstraintGenerator(
    ModulePtr module,
    NotNull<Normalizer> normalizer,
    NotNull<TypeFunctionRuntime> typeFunctionRuntime,
    NotNull<ModuleResolver> moduleResolver,
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<InternalErrorReporter> ice,
    ScopePtr globalScope,
    ScopePtr typeFunctionScope,
    std::function<void(const ModuleName&, const ScopePtr&)> prepareModuleScope,
    DcrLogger* logger,
    NotNull<DataFlowGraph> dfg,
    std::vector<RequireCycle> requireCycles,
    NotNull<ConstraintGraph> cgraph,
    CFG::TypeStateMap* typestate
)
    : module(module)
    , builtinTypes(builtinTypes)
    , arena(normalizer->arena)
    , rootScope(nullptr)
    , dfg(dfg)
    , normalizer(normalizer)
    , typeFunctionRuntime(typeFunctionRuntime)
    , moduleResolver(moduleResolver)
    , ice(ice)
    , globalScope(std::move(globalScope))
    , typeFunctionScope(std::move(typeFunctionScope))
    , prepareModuleScope(std::move(prepareModuleScope))
    , requireCycles(std::move(requireCycles))
    , logger(logger)
    , cgraph(cgraph)
    , typestate(typestate)
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintSet ConstraintGenerator::run(AstStatBlock* block)
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintSet ConstraintGenerator::runOnFragment(const ScopePtr& resumeScope, AstStatBlock* block)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::visitModuleRoot(AstStatBlock* block)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::visitFragmentRoot(const ScopePtr& resumeScope, AstStatBlock* block)
{ __builtin_trap() /* STUB: not implemented */; }


TypeId ConstraintGenerator::freshType(const ScopePtr& scope, Polarity polarity)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId ConstraintGenerator::freshTypePack(const ScopePtr& scope, Polarity polarity)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId ConstraintGenerator::addTypePack(std::vector<TypeId> head, std::optional<TypePackId> tail)
{ __builtin_trap() /* STUB: not implemented */; }

ScopePtr ConstraintGenerator::childScope(AstNode* node, const ScopePtr& parent)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> ConstraintGenerator::lookup(const ScopePtr& scope, Location location, DefId def, bool prototype)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintGenerator::resolveRHSType(const ScopePtr& scope, Location location, AstExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintGenerator::resolveLHSType(const ScopePtr& scope, Location location, const CFG::LValue& lv)
{ __builtin_trap() /* STUB: not implemented */; }

NotNull<Constraint> ConstraintGenerator::addConstraint(const ScopePtr& scope, const Location& location, ConstraintV cv)
{ __builtin_trap() /* STUB: not implemented */; }

NotNull<Constraint> ConstraintGenerator::addConstraint(const ScopePtr& scope, std::unique_ptr<Constraint> c)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::unionRefinements(
    const ScopePtr& scope,
    Location location,
    const RefinementContext& lhs,
    const RefinementContext& rhs,
    RefinementContext& dest,
    std::vector<ConstraintV>* constraints
)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::computeRefinement(
    const ScopePtr& scope,
    Location location,
    RefinementId refinement,
    RefinementContext* refis,
    bool sense,
    bool eq,
    std::vector<ConstraintV>* constraints
)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{

/*
 * Constraint generation may be called upon to simplify an intersection or union
 * of typeArguments that are not sufficiently solved yet.  We use
 * FindSimplificationBlockers to recognize these typeArguments and defer the
 * simplification until constraint solution.
 */
struct FindSimplificationBlockers : IterativeTypeVisitor
{
    bool found = false;

    FindSimplificationBlockers()
        : IterativeTypeVisitor("FindSimplificationBlockers", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const BlockedType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const FreeType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const PendingExpansionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    // We do not need to know anything at all about a function's argument or
    // return typeArguments in order to simplify it in an intersection or union.
    bool visit(TypeId, const FunctionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

bool mustDeferIntersection(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }
} // namespace

enum RefinementsOpKind
{
    Intersect,
    Refine,
    None
};

void ConstraintGenerator::applyRefinements(const ScopePtr& scope, Location location, RefinementId refinement)
{ __builtin_trap() /* STUB: not implemented */; }

/*
 * To support things like recursive and corecursive type aliases, we handle them
 * in two passes. First, we do a surface scan where we count generic arguments
 * and stub types in with BlockedTypes.  Later, we'll process the bodies of
 * these statements and actually work out how to expand them.  In the case of
 * class definitions, we'll run type inference on class methods during that
 * second pass.
 *
 * This function implements the early prototyping pass.  The main execution flow
 * of ConstraintGenerator handles the second pass.
 */
void ConstraintGenerator::prototypeTypeDefinitions(const ScopePtr& scope, AstStatBlock* block)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visitBlockWithoutChildScope(const ScopePtr& scope, AstStatBlock* block)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStat* stat)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatLocal* statLocal)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatFor* for_)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatForIn* forIn)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatWhile* while_)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatRepeat* repeat)
{ __builtin_trap() /* STUB: not implemented */; }

static void propagateDeprecatedAttributeToConstraint(ConstraintV& c, const AstExprFunction* func)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatLocalFunction* function)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatFunction* function)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatReturn* ret)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatBlock* block)
{ __builtin_trap() /* STUB: not implemented */; }

// TODO Clip?
static void bindFreeType(TypeId a, TypeId b)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatAssign* assign)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatCompoundAssign* assign)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatIf* ifStatement)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::resolveGenericDefaultParameters(const ScopePtr& defnScope, AstStatTypeAlias* alias, const TypeFun& fun)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatTypeAlias* alias)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatTypeFunction* function)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatDeclareGlobal* global)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isMetamethod(const Name& name)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatDeclareExternType* declaredExternType)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatDeclareFunction* global)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatClass* statClass)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow ConstraintGenerator::visit(const ScopePtr& scope, AstStatError* error)
{ __builtin_trap() /* STUB: not implemented */; }

InferencePack ConstraintGenerator::checkPack(const ScopePtr& scope, AstArray<AstExpr*> exprs, const std::vector<std::optional<TypeId>>& expectedTypes)
{ __builtin_trap() /* STUB: not implemented */; }

InferencePack ConstraintGenerator::checkPack(
    const ScopePtr& scope,
    AstExpr* expr,
    const std::vector<std::optional<TypeId>>& expectedTypes,
    bool generalize
)
{ __builtin_trap() /* STUB: not implemented */; }

InferencePack ConstraintGenerator::checkPack(const ScopePtr& scope, AstExprCall* call)
{ __builtin_trap() /* STUB: not implemented */; }

InferencePack ConstraintGenerator::checkExprCall(
    const ScopePtr& scope,
    AstExprCall* call,
    TypeId fnType,
    Checkpoint funcBeginCheckpoint,
    Checkpoint funcEndCheckpoint
)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExpr* expr, std::optional<TypeId> expectedType, bool forceSingleton, bool generalize)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprConstantString* string, std::optional<TypeId> expectedType, bool forceSingleton)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprConstantBool* boolExpr, std::optional<TypeId> expectedType, bool forceSingleton)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprLocal* local)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprGlobal* global)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::checkIndexName(
    const ScopePtr& scope,
    const RefinementKey* key,
    AstExpr* indexee,
    const std::string& index,
    Location indexLocation
)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprIndexName* indexName)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprIndexExpr* indexExpr)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprFunction* func, std::optional<TypeId> expectedType, bool generalize)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprUnary* unary)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprBinary* binary, std::optional<TypeId> expectedType)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::checkAstExprBinary(
    const ScopePtr& scope,
    const Location& location,
    AstExprBinary::Op op,
    AstExpr* left,
    AstExpr* right,
    std::optional<TypeId> expectedType
)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprIfElse* ifElse, std::optional<TypeId> expectedType)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprTypeAssertion* typeAssert)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprInterpString* interpString)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprInstantiate* explicitTypeInstantiation)
{ __builtin_trap() /* STUB: not implemented */; }

std::pair<std::vector<TypeId>, std::vector<TypePackId>> ConstraintGenerator::resolveTypeArguments(
    const ScopePtr& scope,
    const AstArray<AstTypeOrPack>& typeArguments
)
{ __builtin_trap() /* STUB: not implemented */; }

std::tuple<TypeId, TypeId, RefinementId> ConstraintGenerator::checkBinary(
    const ScopePtr& scope,
    AstExprBinary::Op op,
    AstExpr* left,
    AstExpr* right,
    std::optional<TypeId> expectedType
)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::visitLValue(const ScopePtr& scope, AstExpr* expr, TypeId rhsType)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::visitLValue(const ScopePtr& scope, AstExprLocal* local, TypeId rhsType)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::visitLValue(const ScopePtr& scope, AstExprGlobal* global, TypeId rhsType)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::visitLValue(const ScopePtr& scope, AstExprIndexName* expr, TypeId rhsType)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::visitLValue(const ScopePtr& scope, AstExprIndexExpr* expr, TypeId rhsType)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::check(const ScopePtr& scope, AstExprTable* expr, std::optional<TypeId> expectedType)
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintGenerator::FunctionSignature ConstraintGenerator::checkFunctionSignature(
    const ScopePtr& parent,
    ClassDeclRecord* enclosingClass,
    AstExprFunction* fn,
    std::optional<TypeId> expectedType,
    std::optional<Location> originalName
)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::checkFunctionBody(const ScopePtr& scope, AstExprFunction* fn)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintGenerator::resolveReferenceType(
    const ScopePtr& scope,
    AstType* ty,
    AstTypeReference* ref,
    bool inTypeArguments,
    bool replaceErrorWithFresh
)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{
Polarity polarityOfAccess(AstTableAccess access, Polarity p)
{ __builtin_trap() /* STUB: not implemented */; }
} // namespace

TypeId ConstraintGenerator::resolveTableType(const ScopePtr& scope, AstType* ty, AstTypeTable* tab, bool inTypeArguments, bool replaceErrorWithFresh)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintGenerator::resolveFunctionType(
    const ScopePtr& scope,
    AstType* ty,
    AstTypeFunction* fn,
    bool inTypeArguments,
    bool replaceErrorWithFresh
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintGenerator::resolveType(
    const ScopePtr& scope,
    AstType* ty,
    bool inTypeArguments,
    bool replaceErrorWithFresh,
    Polarity initialPolarity
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintGenerator::resolveType_(const ScopePtr& scope, AstType* ty, bool inTypeArguments, bool replaceErrorWithFresh)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId ConstraintGenerator::resolveTypePack(
    const ScopePtr& scope,
    AstTypePack* tp,
    bool inTypeArgument,
    bool replaceErrorWithFresh,
    Polarity initialPolarity
)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId ConstraintGenerator::resolveTypePack_(const ScopePtr& scope, AstTypePack* tp, bool inTypeArgument, bool replaceErrorWithFresh)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId ConstraintGenerator::resolveTypePack_(const ScopePtr& scope, const AstTypeList& list, bool inTypeArguments, bool replaceErrorWithFresh)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId ConstraintGenerator::resolveTypePack(
    const ScopePtr& scope,
    const AstTypeList& list,
    bool inTypeArguments,
    bool replaceErrorWithFresh,
    Polarity initialPolarity
)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<std::pair<Name, GenericTypeDefinition>> ConstraintGenerator::createGenerics(
    const ScopePtr& scope,
    AstArray<AstGenericType*> generics,
    bool useCache,
    bool addTypes
)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<std::pair<Name, GenericTypePackDefinition>> ConstraintGenerator::createGenericPacks(
    const ScopePtr& scope,
    AstArray<AstGenericTypePack*> generics,
    bool useCache,
    bool addTypes
)
{ __builtin_trap() /* STUB: not implemented */; }

Inference ConstraintGenerator::flattenPack(const ScopePtr& scope, Location location, InferencePack pack)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::reportError(Location location, TypeErrorData err)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::reportCodeTooComplex(Location location)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintGenerator::makeUnion(const ScopePtr& scope, Location location, TypeId lhs, TypeId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintGenerator::makeUnion(std::vector<TypeId> options)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintGenerator::makeIntersect(const ScopePtr& scope, Location location, TypeId lhs, TypeId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

struct GlobalPrepopulator : AstVisitor
{
    const NotNull<Scope> globalScope;
    const NotNull<TypeArena> arena;
    const NotNull<const DataFlowGraph> dfg;

    DenseHashSet<AstName> uninitializedGlobals{{}};

    GlobalPrepopulator(NotNull<Scope> globalScope, NotNull<TypeArena> arena, NotNull<const DataFlowGraph> dfg)
        : globalScope(globalScope)
        , arena(arena)
        , dfg(dfg)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprGlobal* global) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatAssign* assign) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatFunction* function) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstType*) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypePack* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

void ConstraintGenerator::prepopulateGlobalScopeForFragmentTypecheck(const ScopePtr& globalScope, const ScopePtr& resumeScope, AstStatBlock* program)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::prepopulateGlobalScope(const ScopePtr& globalScope, AstStatBlock* program)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintGenerator::recordPropertyAssignment(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::recordInferredBinding(AstLocal* local, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::fillInInferredBindings(const ScopePtr& globalScope, AstStatBlock* block)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<std::optional<TypeId>> ConstraintGenerator::getExpectedCallTypesForFunctionOverloads(const TypeId fnType)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintGenerator::createTypeFunctionInstance(
    const TypeFunction& function,
    std::vector<TypeId> typeArguments,
    std::vector<TypePackId> packArguments,
    const ScopePtr& scope,
    Location location
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ConstraintGenerator::simplifyUnion(const ScopePtr& scope, Location location, TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::updateRValueRefinements(const ScopePtr& scope, DefId def, TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGenerator::updateRValueRefinements(Scope* scope, DefId def, TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }


} // namespace Luau
