// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/TypeChecker2.h"

#include "Luau/Ast.h"
#include "Luau/AstUtils.h"
#include "Luau/AstQuery.h"
#include "Luau/BuiltinDefinitions.h"
#include "Luau/Common.h"
#include "Luau/DcrLogger.h"
#include "Luau/DenseHash.h"
#include "Luau/Error.h"
#include "Luau/Instantiation.h"
#include "Luau/Metamethods.h"
#include "Luau/Normalize.h"
#include "Luau/OverloadResolver.h"
#include "Luau/Subtyping.h"
#include "Luau/TimeTrace.h"
#include "Luau/ToString.h"
#include "Luau/TxnLog.h"
#include "Luau/Type.h"
#include "Luau/TypeFunction.h"
#include "Luau/TypeFunctionReductionGuesser.h"
#include "Luau/TypeFwd.h"
#include "Luau/TypePack.h"
#include "Luau/TypePath.h"
#include "Luau/TypeUtils.h"
#include "Luau/TypeOrPack.h"
#include "Luau/VisitType.h"

#include <algorithm>
#include <sstream>

#include "Luau/Simplify.h"

LUAU_FASTFLAG(DebugLuauMagicTypes)

LUAU_FASTFLAGVARIABLE(LuauCheckFunctionStatementTypes)
LUAU_FASTFLAGVARIABLE(LuauPropertyModifierMismatchErrors)
LUAU_FASTFLAG(LuauTweakAccessViolationReporting)
LUAU_FASTFLAG(LuauReadOnlyIndexers)
LUAU_FASTFLAG(LuauImproveUniqueTableWidthSubtyping)
LUAU_FASTFLAG(LuauBidirectionalInferenceSimplifyTables)

LUAU_FASTFLAG(DebugLuauUserDefinedClasses)

namespace Luau
{

// TypeInfer.h
// TODO move these
using PrintLineProc = void (*)(const std::string&);
extern PrintLineProc luauPrintLine;

/* Push a scope onto the end of a stack for the lifetime of the StackPusher instance.
 * TypeChecker2 uses this to maintain knowledge about which scope encloses every
 * given AstNode.
 */
struct StackPusher
{
    std::vector<NotNull<Scope>>* stack;
    NotNull<Scope> scope;

    explicit StackPusher(std::vector<NotNull<Scope>>& stack, Scope* scope)
        : stack(&stack)
        , scope(scope)
    { __builtin_trap() /* STUB: not implemented */; }

    ~StackPusher()
    { __builtin_trap() /* STUB: not implemented */; }

    StackPusher(const StackPusher&) = delete;
    StackPusher&& operator=(const StackPusher&) = delete;

    StackPusher(StackPusher&& other)
        : stack(std::exchange(other.stack, nullptr))
        , scope(other.scope)
    { __builtin_trap() /* STUB: not implemented */; }
};

struct PropertyTypes
{
    // a vector of all the typeArguments assigned to the given property.
    std::vector<TypeId> typesOfProp;

    // a vector of all the typeArguments that are missing the given property.
    std::vector<TypeId> missingProp;

    bool foundOneProp() const
    { __builtin_trap() /* STUB: not implemented */; }

    bool noneMissingProp() const
    { __builtin_trap() /* STUB: not implemented */; }

    bool foundMissingProp() const
    { __builtin_trap() /* STUB: not implemented */; }
};

struct PropertyType
{
    NormalizationResult present;
    std::optional<TypeId> result;
};


static std::optional<std::string> getIdentifierOfBaseVar(AstExpr* node)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename T>
bool areEquivalent(const T& a, const T& b)
{ __builtin_trap() /* STUB: not implemented */; }

struct TypeFunctionFinder : TypeOnceVisitor
{
    DenseHashSet<TypeId> mentionedFunctions{nullptr};
    DenseHashSet<TypePackId> mentionedFunctionPacks{nullptr};

    TypeFunctionFinder()
        : TypeOnceVisitor("TypeFunctionFinder", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TypeFunctionInstanceType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const TypeFunctionInstanceTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

struct InternalTypeFunctionFinder : TypeOnceVisitor
{
    DenseHashSet<TypeId> internalFunctions{nullptr};
    DenseHashSet<TypePackId> internalPackFunctions{nullptr};
    DenseHashSet<TypeId> mentionedFunctions{nullptr};
    DenseHashSet<TypePackId> mentionedFunctionPacks{nullptr};

    explicit InternalTypeFunctionFinder(std::vector<TypeId>& declStack)
        : TypeOnceVisitor("InternalTypeFunctionFinder", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TypeFunctionInstanceType& tfit) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const TypeFunctionInstanceTypePack& tfitp) override
    { __builtin_trap() /* STUB: not implemented */; }
};

void check(
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<TypeFunctionRuntime> typeFunctionRuntime,
    NotNull<UnifierSharedState> unifierState,
    NotNull<TypeCheckLimits> limits,
    DcrLogger* logger,
    const SourceModule& sourceModule,
    Module* module
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeChecker2::TypeChecker2(
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<TypeFunctionRuntime> typeFunctionRuntime,
    NotNull<UnifierSharedState> unifierState,
    NotNull<TypeCheckLimits> limits,
    DcrLogger* logger,
    const SourceModule* sourceModule,
    Module* module
)
    : builtinTypes(builtinTypes)
    , typeFunctionRuntime(typeFunctionRuntime)
    , logger(logger)
    , limits(limits)
    , ice(unifierState->iceHandler)
    , sourceModule(sourceModule)
    , module(module)
    , normalizer{module->internalTypes.get(), builtinTypes, unifierState, SolverMode::New, /* cacheInhabitance */ true}
    , _subtyping{builtinTypes, NotNull{module->internalTypes.get()}, NotNull{&normalizer}, typeFunctionRuntime, NotNull{unifierState->iceHandler}}
    , subtyping(&_subtyping)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::allowsNoReturnValues(const TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

Location TypeChecker2::getEndLocation(const AstExprFunction* function)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::isErrorCall(const AstExprCall* call)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::hasBreak(AstStat* node)
{ __builtin_trap() /* STUB: not implemented */; }

const AstStat* TypeChecker2::getFallthrough(const AstStat* node)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<StackPusher> TypeChecker2::pushStack(AstNode* node)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::checkForInternalTypeFunction(TypeId ty, Location location)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker2::checkForTypeFunctionInhabitance(TypeId instance, Location location)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker2::lookupPack(AstExpr* expr) const
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker2::lookupType(AstExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker2::lookupAnnotation(AstType* annotation)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> TypeChecker2::lookupPackAnnotation(AstTypePack* annotation) const
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker2::lookupExpectedType(AstExpr* expr) const
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker2::lookupExpectedPack(AstExpr* expr, TypeArena& arena) const
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeChecker2::reconstructPack(AstArray<AstExpr*> exprs, TypeArena& arena)
{ __builtin_trap() /* STUB: not implemented */; }

Scope* TypeChecker2::findInnermostScope(Location location) const
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStat* stat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatBlock* block)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatIf* ifStatement)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatWhile* whileStatement)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatRepeat* repeatStatement)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatBreak*) { __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatContinue*) { __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatReturn* ret)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatLocal* local)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatFor* forStatement)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatForIn* forInStatement)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeChecker2::getBindingType(AstExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::reportErrorsFromAssigningToNever(AstExpr* lhs, TypeId rhsType)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatAssign* assign)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatCompoundAssign* stat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatFunction* stat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatLocalFunction* stat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(const AstTypeList* typeList)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatTypeAlias* stat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatTypeFunction* stat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstTypeList types)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatDeclareFunction* stat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatDeclareGlobal* stat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatDeclareExternType* stat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatClass* stat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstStatError* stat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExpr* expr, ValueContext context)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprGroup* expr, ValueContext context)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprConstantNil* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprConstantBool* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprConstantNumber* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprConstantInteger* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprConstantString* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprLocal* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprGlobal* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprVarargs* expr)
{ __builtin_trap() /* STUB: not implemented */; }

static void reportAvailableOverloads(ErrorVec& errors, Location location, const ModuleName& moduleName, const std::vector<TypeId>& overloads)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visitCall(AstExprCall* call)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprCall* call)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeChecker2::tryStripUnionFromNil(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker2::stripFromNilAndReport(TypeId ty, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visitExprName(AstExpr* expr, Location location, const std::string& propName, ValueContext context, TypeId astIndexExprTy)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprIndexName* indexName, ValueContext context)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::indexExprMetatableHelper(AstExprIndexExpr* indexExpr, const MetatableType* metaTable, TypeId exprType, TypeId indexType)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprIndexExpr* indexExpr, ValueContext context)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprFunction* fn)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprTable* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprUnary* expr)
{ __builtin_trap() /* STUB: not implemented */; }

// Comparisons between disjoint typeArguments is usually something we warn on, but there are some special exceptions.
static bool isOkToCompare(
    Normalizer& normalizer,
    NormalizationResult typesHaveIntersection,
    const std::shared_ptr<const NormalizedType>& normLeft,
    const std::shared_ptr<const NormalizedType>& normRight
)
{ __builtin_trap() /* STUB: not implemented */; };

static bool isComparisonOp(AstExprBinary::Op op)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker2::visit(AstExprBinary* expr, AstNode* overrideKey)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprTypeAssertion* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprIfElse* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprInstantiate* explicitTypeInstantiation)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprInterpString* interpString)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstExprError* expr)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeChecker2::flattenPack(TypePackId pack)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visitGenerics(AstArray<AstGenericType*> generics, AstArray<AstGenericTypePack*> genericPacks)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstType* ty)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstTypeReference* ty)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstTypeTable* table)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstTypeFunction* ty)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstTypeTypeof* ty)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstTypeUnion* ty)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstTypeIntersection* ty)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstTypePack* pack)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstTypePackExplicit* tp)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstTypePackVariadic* tp)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::visit(AstTypePackGeneric* tp)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename TID>
Reasonings TypeChecker2::explainReasonings_(TID subTy, TID superTy, Location location, const SubtypingResult& r)
{ __builtin_trap() /* STUB: not implemented */; }

Reasonings TypeChecker2::explainReasonings(TypeId subTy, TypeId superTy, Location location, const SubtypingResult& r)
{ __builtin_trap() /* STUB: not implemented */; }

Reasonings TypeChecker2::explainReasonings(TypePackId subTp, TypePackId superTp, Location location, const SubtypingResult& r)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::explainError(TypeId subTy, TypeId superTy, Location location, const SubtypingResult& result)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::explainError(TypePackId subTy, TypePackId superTy, Location location, const SubtypingResult& result)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::testLiteralOrAstTypeIsSubtype(AstExpr* expr, TypeId expectedType)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::testPotentialLiteralIsSubtype(AstExpr* expr, TypeId expectedType)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::testIsSubtype(TypeId subTy, TypeId superTy, Location location)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::testIsSubtype(TypePackId subTy, TypePackId superTy, Location location)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::maybeReportSubtypingError(const TypeId subTy, const TypeId superTy, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::testIsSubtypeForInStat(const TypeId iterFunc, const TypeId prospectiveFunc, const AstStatForIn& forInStat)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::reportError(TypeErrorData data, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::reportError(TypeError e)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::reportErrors(ErrorVec errors)
{ __builtin_trap() /* STUB: not implemented */; }

/* A helper for checkIndexTypeFromType.
 *
 * Returns a pair:
 * * A boolean indicating that at least one of the constituent typeArguments
 *     contains the prop, and
 * * A vector of typeArguments that do not contain the prop.
 */
PropertyTypes TypeChecker2::lookupProp(
    const NormalizedType* norm,
    const std::string& prop,
    ValueContext context,
    const Location& location,
    TypeId astIndexExprType,
    std::vector<TypeError>& errors
)
{ __builtin_trap() /* STUB: not implemented */; }


void TypeChecker2::checkIndexTypeFromType(
    TypeId tableTy,
    const std::string& prop,
    ValueContext context,
    const Location& location,
    TypeId astIndexExprType
)
{ __builtin_trap() /* STUB: not implemented */; }

PropertyType TypeChecker2::hasIndexTypeFromType(
    TypeId ty,
    const std::string& prop,
    ValueContext context,
    const Location& location,
    DenseHashSet<TypeId>& seen,
    TypeId astIndexExprType,
    std::vector<TypeError>& errors
)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::suggestAnnotations(AstExprFunction* expr, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeChecker2::checkTypeInstantiation(
    AstExpr* baseFunctionExpr,
    TypeId fnType,
    const Location& location,
    const AstArray<AstTypeOrPack>& typeArguments
)
{ __builtin_trap() /* STUB: not implemented */; }


void TypeChecker2::diagnoseMissingTableKey(UnknownProperty* utk, TypeErrorData& data) const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::isErrorSuppressing(Location loc, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::isErrorSuppressing(Location loc1, TypeId ty1, Location loc2, TypeId ty2)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::isErrorSuppressing(Location loc, TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::isErrorSuppressing(Location loc1, TypePackId tp1, Location loc2, TypePackId tp2)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeChecker2::reportNonviableOverloadErrors(
    std::vector<std::pair<TypeId, ErrorVec>> nonviableOverloads,
    Location callFuncLocation,
    size_t argHeadSize,
    Location callLocation
)
{ __builtin_trap() /* STUB: not implemented */; }


} // namespace Luau
