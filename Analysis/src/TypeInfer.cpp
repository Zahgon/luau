// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/TypeInfer.h"

#include "Luau/ApplyTypeFunction.h"
#include "Luau/Common.h"
#include "Luau/Instantiation.h"
#include "Luau/ModuleResolver.h"
#include "Luau/Normalize.h"
#include "Luau/Quantify.h"
#include "Luau/RecursionCounter.h"
#include "Luau/Scope.h"
#include "Luau/Substitution.h"
#include "Luau/TimeTrace.h"
#include "Luau/TopoSortStatements.h"
#include "Luau/ToString.h"
#include "Luau/Type.h"
#include "Luau/TypePack.h"
#include "Luau/TypeUtils.h"
#include "Luau/VisitType.h"

#include <algorithm>
#include <iterator>

LUAU_FASTFLAGVARIABLE(DebugLuauMagicTypes)
LUAU_FASTINTVARIABLE(LuauTypeInferRecursionLimit, 165)
LUAU_FASTINTVARIABLE(LuauTypeInferIterationLimit, 20000)
LUAU_FASTINTVARIABLE(LuauTypeInferTypePackLoopLimit, 5000)
LUAU_FASTINTVARIABLE(LuauCheckRecursionLimit, 300)
LUAU_FASTINTVARIABLE(LuauVisitRecursionLimit, 500)
LUAU_FASTFLAG(LuauKnowsTheDataModel3)
LUAU_FASTFLAGVARIABLE(DebugLuauFreezeDuringUnification)
LUAU_FASTFLAG(LuauInstantiateInSubtyping)
LUAU_FASTFLAG(LuauExportValueSyntax)
LUAU_FASTFLAG(LuauExportValueTypecheck)
LUAU_FASTFLAG(DebugLuauUserDefinedClasses)

namespace Luau
{

static bool typeCouldHaveMetatable(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static void defaultLuauPrintLine(const std::string& s)
{ __builtin_trap() /* STUB: not implemented */; }

PrintLineProc luauPrintLine = &defaultLuauPrintLine;

void setPrintLine(PrintLineProc pl)
{ __builtin_trap() /* STUB: not implemented */; }

void resetPrintLine()
{ __builtin_trap() /* STUB: not implemented */; }

bool doesCallError(const AstExprCall* call)
{ __builtin_trap() /* STUB: not implemented */; }

bool hasBreak(AstStat* node)
{ __builtin_trap() /* STUB: not implemented */; }

// returns the last statement before the block exits, or nullptr if the block never exits
const AstStat* getFallthrough(const AstStat* node)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isMetamethod(const Name& name)
{ __builtin_trap() /* STUB: not implemented */; }

size_t HashBoolNamePair::operator()(const std::pair<bool, Name>& pair) const
{ __builtin_trap() /* STUB: not implemented */; }

TypeChecker::TypeChecker(const ScopePtr& globalScope, ModuleResolver* resolver, NotNull<BuiltinTypes> builtinTypes, InternalErrorReporter* iceHandler)
    : globalScope(globalScope)
    , resolver(resolver)
    , builtinTypes(builtinTypes)
    , iceHandler(iceHandler)
    , unifierState(iceHandler)
    , normalizer(nullptr, builtinTypes, NotNull{&unifierState}, SolverMode::Old)
    , reusableInstantiation(TxnLog::empty(), nullptr, builtinTypes, {}, nullptr)
    , nilType(builtinTypes->nilType)
    , numberType(builtinTypes->numberType)
    , integerType(builtinTypes->integerType)
    , stringType(builtinTypes->stringType)
    , booleanType(builtinTypes->booleanType)
    , threadType(builtinTypes->threadType)
    , bufferType(builtinTypes->bufferType)
    , anyType(builtinTypes->anyType)
    , unknownType(builtinTypes->unknownType)
    , neverType(builtinTypes->neverType)
    , anyTypePack(builtinTypes->anyTypePack)
    , neverTypePack(builtinTypes->neverTypePack)
    , uninhabitableTypePack(builtinTypes->uninhabitableTypePack)
    , duplicateTypeAliases{{false, {}}}
{ __builtin_trap() /* STUB: not implemented */; }

ModulePtr TypeChecker::check(const SourceModule& module, Mode mode, std::optional<ScopePtr> environmentScope)
{ __builtin_trap() /* STUB: not implemented */; }

ModulePtr TypeChecker::checkWithoutRecursionCheck(const SourceModule& module, Mode mode, std::optional<ScopePtr> environmentScope)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStat& program)
{ __builtin_trap() /* STUB: not implemented */; }

// This particular overload is for do...end. If you need to not increase the scope level, use checkBlock directly.
ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatBlock& block)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::checkBlock(const ScopePtr& scope, const AstStatBlock& block)
{ __builtin_trap() /* STUB: not implemented */; }

struct InplaceDemoter : TypeOnceVisitor
{
    TypeLevel newLevel;
    TypeArena* arena;

    InplaceDemoter(TypeLevel level, TypeArena* arena)
        : TypeOnceVisitor("InplaceDemoter", /* skipBoundTypes= */ true)
        , newLevel(level)
        , arena(arena)
    { __builtin_trap() /* STUB: not implemented */; }

    bool demote(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const FreeTypePack& ftpRef) override
    { __builtin_trap() /* STUB: not implemented */; }
};

ControlFlow TypeChecker::checkBlockWithoutRecursionCheck(const ScopePtr& scope, const AstStatBlock& block)
{ __builtin_trap() /* STUB: not implemented */; }

LUAU_NOINLINE void TypeChecker::checkBlockTypeAliases(const ScopePtr& scope, std::vector<AstStat*>& sorted)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<Predicate> tryGetTypeGuardPredicate(const AstExprBinary& expr)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatIf& statement)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename Id>
ErrorVec TypeChecker::canUnify_(Id subTy, Id superTy, const ScopePtr& scope, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

ErrorVec TypeChecker::canUnify(TypeId subTy, TypeId superTy, const ScopePtr& scope, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

ErrorVec TypeChecker::canUnify(TypePackId subTy, TypePackId superTy, const ScopePtr& scope, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatWhile& statement)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatRepeat& statement)
{ __builtin_trap() /* STUB: not implemented */; }

struct Demoter : Substitution
{
    TypeArena* arena = nullptr;
    NotNull<BuiltinTypes> builtins;
    Demoter(TypeArena* arena, NotNull<BuiltinTypes> builtins)
        : Substitution(TxnLog::empty(), arena)
        , arena(arena)
        , builtins(builtins)
    { __builtin_trap() /* STUB: not implemented */; }

    bool isDirty(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool isDirty(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool ignoreChildren(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    TypeId clean(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    TypePackId clean(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    TypeLevel demotedLevel(TypeLevel level)
    { __builtin_trap() /* STUB: not implemented */; }

    void demote(std::vector<std::optional<TypeId>>& expectedTypes)
    { __builtin_trap() /* STUB: not implemented */; }
};

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatReturn& return_)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename Id>
ErrorVec TypeChecker::tryUnify_(Id subTy, Id superTy, const ScopePtr& scope, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

ErrorVec TypeChecker::tryUnify(TypeId subTy, TypeId superTy, const ScopePtr& scope, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

ErrorVec TypeChecker::tryUnify(TypePackId subTy, TypePackId superTy, const ScopePtr& scope, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatAssign& assign)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatCompoundAssign& assign)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatLocal& local)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatFor& expr)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatForIn& forin)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, TypeId ty, const ScopePtr& funScope, const AstStatFunction& function)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, TypeId ty, const ScopePtr& funScope, const AstStatLocalFunction& function)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatTypeAlias& typealias)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatTypeFunction& typefunction)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::prototype(const ScopePtr& scope, const AstStatTypeAlias& typealias, int subLevel)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::prototype(const ScopePtr& scope, const AstStatDeclareExternType& declaredExternType)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatDeclareExternType& declaredExternType)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow TypeChecker::check(const ScopePtr& scope, const AstStatDeclareFunction& global)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExpr& expr, std::optional<TypeId> expectedType, bool forceSingleton)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprLocal& expr)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprGlobal& expr)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprVarargs& expr)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprCall& expr)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprIndexName& expr)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeChecker::findTablePropertyRespectingMeta(TypeId lhsType, Name name, const Location& location, bool addErrors)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeChecker::findMetatableEntry(TypeId type, std::string entry, const Location& location, bool addErrors)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeChecker::getIndexTypeFromType(
    const ScopePtr& scope,
    TypeId type,
    const Name& name,
    const Location& location,
    bool addErrors
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeChecker::getIndexTypeFromTypeImpl(
    const ScopePtr& scope,
    TypeId type,
    const Name& name,
    const Location& location,
    bool addErrors
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeChecker::tryStripUnionFromNil(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::stripFromNilAndReport(TypeId ty, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprIndexExpr& expr)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprFunction& expr, std::optional<TypeId> expectedType)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::checkExprTable(
    const ScopePtr& scope,
    const AstExprTable& expr,
    const std::vector<std::pair<TypeId, TypeId>>& fieldTypes,
    std::optional<TypeId> expectedType
)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprTable& expr, std::optional<TypeId> expectedType)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprUnary& expr)
{ __builtin_trap() /* STUB: not implemented */; }

std::string opToMetaTableEntry(const AstExprBinary::Op& op)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::unionOfTypes(TypeId a, TypeId b, const ScopePtr& scope, const Location& location, bool unifyFreeTypes)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<std::string> getIdentifierOfBaseVar(AstExpr* node)
{ __builtin_trap() /* STUB: not implemented */; }

/** Return true if comparison between the typeArguments a and b should be permitted with
 * the == or ~= operators.
 *
 * Two typeArguments are considered eligible for equality testing if it is possible for
 * the test to ever succeed.  In other words, we test to see whether the two
 * typeArguments have any overlap at all.
 *
 * In order to make things work smoothly with the greedy solver, this function
 * exempts any and FreeTypes from this requirement.
 *
 * This function does not (yet?) take into account extra Lua restrictions like
 * that two tables can only be compared if they have the same metatable.  That
 * is presently handled by the caller.
 *
 * @return True if the types are comparable.  False if they are not.
 *
 * If an internal recursion limit is reached while performing this test, the
 * function returns std::nullopt.
 */
static std::optional<bool> areEqComparable(NotNull<TypeArena> arena, NotNull<Normalizer> normalizer, TypeId a, TypeId b)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::checkRelationalOperation(
    const ScopePtr& scope,
    const AstExprBinary& expr,
    TypeId lhsType,
    TypeId rhsType,
    const PredicateVec& predicates
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::checkBinaryOperation(
    const ScopePtr& scope,
    const AstExprBinary& expr,
    TypeId lhsType,
    TypeId rhsType,
    const PredicateVec& predicates
)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprBinary& expr, std::optional<TypeId> expectedType)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprTypeAssertion& expr)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprError& expr)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprIfElse& expr, std::optional<TypeId> expectedType)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprInterpString& expr)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypeId> TypeChecker::checkExpr(const ScopePtr& scope, const AstExprInstantiate& explicitTypeInstantiation)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::instantiateTypeParameters(
    const ScopePtr& scope,
    TypeId baseType,
    const AstArray<AstTypeOrPack>& explicitTypes,
    const AstExpr* functionExpr,
    const Location& location
)
{ __builtin_trap() /* STUB: not implemented */; }


TypeId TypeChecker::checkLValue(const ScopePtr& scope, const AstExpr& expr, ValueContext ctx)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::checkLValueBinding(const ScopePtr& scope, const AstExpr& expr, ValueContext ctx)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::checkLValueBinding(const ScopePtr& scope, const AstExprLocal& expr)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::checkLValueBinding(const ScopePtr& scope, const AstExprGlobal& expr)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::checkLValueBinding(const ScopePtr& scope, const AstExprIndexName& expr, ValueContext ctx)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::checkLValueBinding(const ScopePtr& scope, const AstExprIndexExpr& expr, ValueContext ctx)
{ __builtin_trap() /* STUB: not implemented */; }

// Answers the question: "Can I define another function with this name?"
// Primarily about detecting duplicates.
TypeId TypeChecker::checkFunctionName(const ScopePtr& scope, AstExpr& funName, TypeLevel level)
{ __builtin_trap() /* STUB: not implemented */; }

// This returns a pair `[funType, funScope]` where
// - funType is the prototype type of the function
// - funScope is the scope for the function, which is a child scope with bindings added for
//   parameters (and generic typeArguments if there were explicit generic annotations).
//
// The function type is a prototype, in that it may be missing some generic typeArguments which
// can only be inferred from type inference after typechecking the function body.
// For example the function `function id(x) return x end` has prototype
// `(X) -> Y...`, but after typechecking the body, we cam unify `Y...` with `X`
// to get type `(X) -> X`, then we quantify the free typeArguments to get the final
// generic type `<a>(a) -> a`.
std::pair<TypeId, ScopePtr> TypeChecker::checkFunctionSignature(
    const ScopePtr& scope,
    int subLevel,
    const AstExprFunction& expr,
    std::optional<Location> originalName,
    std::optional<TypeId> selfType,
    std::optional<TypeId> expectedType
)
{ __builtin_trap() /* STUB: not implemented */; }

static bool allowsNoReturnValues(const TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

static Location getEndLocation(const AstExprFunction& function)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::checkFunctionBody(const ScopePtr& scope, TypeId ty, const AstExprFunction& function)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypePackId> TypeChecker::checkExprPack(const ScopePtr& scope, const AstExpr& expr)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypePackId> TypeChecker::checkExprPackHelper(const ScopePtr& scope, const AstExpr& expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::checkArgumentList(
    const ScopePtr& scope,
    const AstExpr& funName,
    Unifier& state,
    TypePackId argPack,
    TypePackId paramPack,
    const std::vector<Location>& argLocations
)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypePackId> TypeChecker::checkExprPackHelper(const ScopePtr& scope, const AstExprCall& expr)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<std::optional<TypeId>> TypeChecker::getExpectedTypesForCall(const std::vector<TypeId>& overloads, size_t argumentCount, bool selfCall)
{ __builtin_trap() /* STUB: not implemented */; }

/*
 * Note: We return a std::unique_ptr here rather than an optional to manage our stack consumption.
 * If this was an optional, callers would have to pay the stack cost for the result.  This is problematic
 * for functions that need to support recursion up to 600 levels deep.
 */
std::unique_ptr<WithPredicate<TypePackId>> TypeChecker::checkCallOverload(
    const ScopePtr& scope,
    const AstExprCall& expr,
    TypeId fn,
    TypePackId retPack,
    TypePackId argPack,
    TypePack* args,
    const std::vector<Location>* argLocations,
    const WithPredicate<TypePackId>& argListResult,
    std::vector<TypeId>& overloadsThatMatchArgCount,
    std::vector<TypeId>& overloadsThatDont,
    std::vector<OverloadErrorEntry>& errors
)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker::handleSelfCallMismatch(
    const ScopePtr& scope,
    const AstExprCall& expr,
    TypePack* args,
    const std::vector<Location>& argLocations,
    const std::vector<OverloadErrorEntry>& errors
)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::reportOverloadResolutionError(
    const ScopePtr& scope,
    const AstExprCall& expr,
    TypePackId retPack,
    TypePackId argPack,
    const std::vector<Location>& argLocations,
    const std::vector<TypeId>& overloads,
    const std::vector<TypeId>& overloadsThatMatchArgCount,
    std::vector<OverloadErrorEntry>& errors
)
{ __builtin_trap() /* STUB: not implemented */; }

WithPredicate<TypePackId> TypeChecker::checkExprList(
    const ScopePtr& scope,
    const Location& location,
    const AstArray<AstExpr*>& exprs,
    bool substituteFreeForNil,
    const std::vector<bool>& annotatedTypeArguments,
    const std::vector<std::optional<TypeId>>& expectedTypes
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<AstExpr*> TypeChecker::matchRequire(const AstExprCall& call)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::checkRequire(const ScopePtr& scope, const ModuleInfo& moduleInfo, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::tablify(TypeId type)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::anyIfNonstrict(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker::unify(TypeId subTy, TypeId superTy, const ScopePtr& scope, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker::unify(TypeId subTy, TypeId superTy, const ScopePtr& scope, const Location& location, const UnifierOptions& options)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker::unify(TypePackId subTy, TypePackId superTy, const ScopePtr& scope, const Location& location, CountMismatch::Context ctx)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker::unifyWithInstantiationIfNeeded(TypeId subTy, TypeId superTy, const ScopePtr& scope, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::unifyWithInstantiationIfNeeded(TypeId subTy, TypeId superTy, const ScopePtr& scope, Unifier& state)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::quantify(const ScopePtr& scope, TypeId ty, Location location)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::instantiate(const ScopePtr& scope, TypeId ty, Location location, const TxnLog* log)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::anyify(const ScopePtr& scope, TypeId ty, Location location)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::anyify(const ScopePtr& scope, TypePackId ty, Location location)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::anyifyModuleReturnTypePackGenerics(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::reportError(const TypeError& error)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::reportError(const Location& location, TypeErrorData errorData)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::reportErrors(const ErrorVec& errors)
{ __builtin_trap() /* STUB: not implemented */; }

LUAU_NOINLINE void TypeChecker::ice(const std::string& message, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

LUAU_NOINLINE void TypeChecker::ice(const std::string& message)
{ __builtin_trap() /* STUB: not implemented */; }

LUAU_NOINLINE void TypeChecker::throwTimeLimitError()
{ __builtin_trap() /* STUB: not implemented */; }

LUAU_NOINLINE void TypeChecker::throwUserCancelError()
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::prepareErrorsForDisplay(ErrorVec& errVec)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::diagnoseMissingTableKey(UnknownProperty* utk, TypeErrorData& data)
{ __builtin_trap() /* STUB: not implemented */; }

LUAU_NOINLINE void TypeChecker::reportErrorCodeTooComplex(const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

// Creates a new Scope but without carrying forward the varargs from the parent.
ScopePtr TypeChecker::childFunctionScope(const ScopePtr& parent, const Location& location, int subLevel)
{ __builtin_trap() /* STUB: not implemented */; }

// Creates a new Scope and carries forward the varargs from the parent.
ScopePtr TypeChecker::childScope(const ScopePtr& parent, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::merge(RefinementMap& l, const RefinementMap& r)
{ __builtin_trap() /* STUB: not implemented */; }

Unifier TypeChecker::mkUnifier(const ScopePtr& scope, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::freshType(const ScopePtr& scope)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::freshType(TypeLevel level)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::singletonType(bool value)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::singletonType(std::string value)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::errorRecoveryType(const ScopePtr& scope)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::errorRecoveryType(TypeId guess)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::errorRecoveryTypePack(const ScopePtr& scope)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::errorRecoveryTypePack(TypePackId guess)
{ __builtin_trap() /* STUB: not implemented */; }

TypeIdPredicate TypeChecker::mkTruthyPredicate(bool sense, TypeId emptySetTy)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeChecker::filterMapImpl(TypeId type, TypeIdPredicate predicate)
{ __builtin_trap() /* STUB: not implemented */; }

std::pair<std::optional<TypeId>, bool> TypeChecker::filterMap(TypeId type, TypeIdPredicate predicate)
{ __builtin_trap() /* STUB: not implemented */; }

std::pair<std::optional<TypeId>, bool> TypeChecker::pickTypesFromSense(TypeId type, bool sense, TypeId emptySetTy)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::addTV(Type&& tv)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::addTypePack(TypePackVar&& tv)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::addTypePack(TypePack&& tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::addTypePack(const std::vector<TypeId>& ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::addTypePack(const std::vector<TypeId>& ty, std::optional<TypePackId> tail)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::addTypePack(std::initializer_list<TypeId>&& ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::freshTypePack(const ScopePtr& scope)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::freshTypePack(TypeLevel level)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::resolveType(const ScopePtr& scope, const AstType& annotation)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::resolveTypeWorker(const ScopePtr& scope, const AstType& annotation)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::resolveTypePack(const ScopePtr& scope, const AstTypeList& types)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker::resolveTypePack(const ScopePtr& scope, const AstTypePack& annotation)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker::instantiateTypeFun(
    const ScopePtr& scope,
    const TypeFun& tf,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& typePackParams,
    const Location& location
)
{ __builtin_trap() /* STUB: not implemented */; }

GenericTypeDefinitions TypeChecker::createGenericTypes(
    const ScopePtr& scope,
    std::optional<TypeLevel> levelOpt,
    const AstNode& node,
    const AstArray<AstGenericType*>& genericNames,
    const AstArray<AstGenericTypePack*>& genericPackNames,
    bool useCache
)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::refineLValue(const LValue& lvalue, RefinementMap& refis, const ScopePtr& scope, TypeIdPredicate predicate)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeChecker::resolveLValue(const ScopePtr& scope, const LValue& lvalue)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeChecker::resolveLValue(const RefinementMap& refis, const ScopePtr& scope, const LValue& lvalue)
{ __builtin_trap() /* STUB: not implemented */; }

// Only should be used for refinements!
// This can probably go away once we have something that can limit a free type's type domain.
static bool isUndecidable(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::resolve(const PredicateVec& predicates, const ScopePtr& scope, bool sense)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::resolve(const PredicateVec& predicates, RefinementMap& refis, const ScopePtr& scope, bool sense, bool fromOr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::resolve(const Predicate& predicate, RefinementMap& refis, const ScopePtr& scope, bool sense, bool fromOr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::resolve(const TruthyPredicate& truthyP, RefinementMap& refis, const ScopePtr& scope, bool sense, bool fromOr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::resolve(const AndPredicate& andP, RefinementMap& refis, const ScopePtr& scope, bool sense)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::resolve(const OrPredicate& orP, RefinementMap& refis, const ScopePtr& scope, bool sense)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::resolve(const IsAPredicate& isaP, RefinementMap& refis, const ScopePtr& scope, bool sense)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::resolve(const TypeGuardPredicate& typeguardP, RefinementMap& refis, const ScopePtr& scope, bool sense)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker::resolve(const EqPredicate& eqP, RefinementMap& refis, const ScopePtr& scope, bool sense)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker::isNonstrictMode() const
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<TypeId> TypeChecker::unTypePack(const ScopePtr& scope, TypePackId tp, size_t expectedLength, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<std::pair<Location, ScopePtr>> TypeChecker::getScopes() const
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
