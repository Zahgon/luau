// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Error.h"

#include "Luau/Clone.h"
#include "Luau/Common.h"
#include "Luau/FileResolver.h"
#include "Luau/NotNull.h"
#include "Luau/StringUtils.h"
#include "Luau/ToString.h"
#include "Luau/Type.h"
#include "Luau/TypeChecker2.h"
#include "Luau/TypeFunction.h"

#include <optional>
#include <string>
#include <type_traits>
#include <unordered_set>

LUAU_FASTINTVARIABLE(LuauIndentTypeMismatchMaxTypeLength, 10)
LUAU_FASTFLAGVARIABLE(LuauTweakAccessViolationReporting)

static std::string wrongNumberOfArgsString(
    size_t expectedCount,
    std::optional<size_t> maximumCount,
    size_t actualCount,
    const char* argPrefix = nullptr,
    bool isVariadic = false
)
{ __builtin_trap() /* STUB: not implemented */; }

namespace Luau
{

// this list of binary operator type functions is used for better stringification of type functions errors
static const std::unordered_map<std::string, const char*> kBinaryOps{
    {"add", "+"},
    {"sub", "-"},
    {"mul", "*"},
    {"div", "/"},
    {"idiv", "//"},
    {"pow", "^"},
    {"mod", "%"},
    {"concat", ".."},
    {"lt", "< or >="},
    {"le", "<= or >"},
    {"eq", "== or ~="}
};

// this list of unary operator type functions is used for better stringification of type functions errors
static const std::unordered_map<std::string, const char*> kUnaryOps{{"unm", "-"}, {"len", "#"}, {"not", "not"}};

// this list of type functions will receive a special error indicating that the user should file a bug on the GitHub repository
// putting a type function in this list indicates that it is expected to _always_ reduce
static const std::unordered_set<std::string> kUnreachableTypeFunctions{"refine", "singleton", "union", "intersect", "and", "or"};

struct ErrorConverter
{
    FileResolver* fileResolver = nullptr;

    std::string operator()(const Luau::TypeMismatch& tm) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::UnknownSymbol& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::UnknownProperty& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::NotATable& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::CannotExtendTable& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::CannotCompareUnrelatedTypes& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::OnlyTablesCanHaveMethods& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::DuplicateTypeDefinition& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::CountMismatch& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::FunctionDoesNotTakeSelf&) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::FunctionRequiresSelf& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::OccursCheckFailed&) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::UnknownRequire& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::IncorrectGenericParameterCount& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::SyntaxError& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::CodeTooComplex&) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::UnificationTooComplex&) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::UnknownPropButFoundLikeProp& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::GenericError& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::InternalError& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::ConstraintSolvingIncompleteError& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeId> findCallMetamethod(TypeId type) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::CannotCallNonFunction& e) const
    { __builtin_trap() /* STUB: not implemented */; }
    std::string operator()(const Luau::ExtraInformation& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::DeprecatedApiUsed& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::ModuleHasCyclicDependency& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::FunctionExitsWithoutReturning& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::IllegalRequire& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::MissingProperties& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::DuplicateGenericParameter& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::CannotInferBinaryOperation& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::SwappedGenericTypeParameter& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::OptionalValueAccess& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const Luau::MissingUnionProperty& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const TypesAreUnrelated& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const NormalizationTooComplex&) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const TypePackMismatch& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const DynamicPropertyLookupOnExternTypesUnsafe& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const UninhabitedTypeFunction& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const ExplicitFunctionAnnotationRecommended& r) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const UninhabitedTypePackFunction& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const WhereClauseNeeded& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const PackWhereClauseNeeded& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const CheckedFunctionCallError& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const NonStrictFunctionDefinitionError& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const PropertyAccessViolation& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const CheckedFunctionIncorrectArgs& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const UnexpectedTypeInSubtyping& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const UnexpectedTypePackInSubtyping& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const UserDefinedTypeFunctionError& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const BuiltInTypeFunctionError& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const ReservedIdentifier& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const CannotAssignToNever& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const UnexpectedArrayLikeTableItem&) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const CannotCheckDynamicStringFormatCalls& e) const
    { __builtin_trap() /* STUB: not implemented */; }


    std::string operator()(const GenericTypeCountMismatch& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const GenericTypePackCountMismatch& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const MultipleNonviableOverloads& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const RecursiveRestraintViolation& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const GenericBoundsMismatch& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const InstantiateGenericsOnNonFunction& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const TypeInstantiationCountMismatch& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const UnappliedTypeFunction&) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const AmbiguousFunctionCall& afc) const
    { __builtin_trap() /* STUB: not implemented */; }
};

struct InvalidNameChecker
{
    std::string invalidName = "%error-id%";

    bool operator()(const Luau::UnknownProperty& e) const
    { __builtin_trap() /* STUB: not implemented */; }
    bool operator()(const Luau::CannotExtendTable& e) const
    { __builtin_trap() /* STUB: not implemented */; }
    bool operator()(const Luau::DuplicateTypeDefinition& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    template<typename T>
    bool operator()(const T& other) const
    { __builtin_trap() /* STUB: not implemented */; }
};

TypeMismatch::TypeMismatch(TypeId wantedType, TypeId givenType)
    : wantedType(wantedType)
    , givenType(givenType)
{ __builtin_trap() /* STUB: not implemented */; }

TypeMismatch::TypeMismatch(TypeId wantedType, TypeId givenType, std::string reason)
    : wantedType(wantedType)
    , givenType(givenType)
    , reason(std::move(reason))
{ __builtin_trap() /* STUB: not implemented */; }

TypeMismatch::TypeMismatch(TypeId wantedType, TypeId givenType, std::string reason, std::optional<TypeError> error)
    : wantedType(wantedType)
    , givenType(givenType)
    , reason(std::move(reason))
    , error(error ? std::make_shared<TypeError>(std::move(*error)) : nullptr)
{ __builtin_trap() /* STUB: not implemented */; }

TypeMismatch::TypeMismatch(TypeId wantedType, TypeId givenType, TypeMismatch::Context context)
    : wantedType(wantedType)
    , givenType(givenType)
    , context(context)
{ __builtin_trap() /* STUB: not implemented */; }

TypeMismatch::TypeMismatch(TypeId wantedType, TypeId givenType, std::string reason, TypeMismatch::Context context)
    : wantedType(wantedType)
    , givenType(givenType)
    , context(context)
    , reason(std::move(reason))
{ __builtin_trap() /* STUB: not implemented */; }

TypeMismatch::TypeMismatch(TypeId wantedType, TypeId givenType, std::string reason, std::optional<TypeError> error, TypeMismatch::Context context)
    : wantedType(wantedType)
    , givenType(givenType)
    , context(context)
    , reason(std::move(reason))
    , error(error ? std::make_shared<TypeError>(std::move(*error)) : nullptr)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeMismatch::operator==(const TypeMismatch& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UnknownSymbol::operator==(const UnknownSymbol& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UnknownProperty::operator==(const UnknownProperty& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool PropertyAccessViolation::operator==(const PropertyAccessViolation& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool NotATable::operator==(const NotATable& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool CannotExtendTable::operator==(const CannotExtendTable& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool CannotCompareUnrelatedTypes::operator==(const CannotCompareUnrelatedTypes& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool OnlyTablesCanHaveMethods::operator==(const OnlyTablesCanHaveMethods& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool DuplicateTypeDefinition::operator==(const DuplicateTypeDefinition& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool CountMismatch::operator==(const CountMismatch& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool FunctionDoesNotTakeSelf::operator==(const FunctionDoesNotTakeSelf&) const
{ __builtin_trap() /* STUB: not implemented */; }

bool FunctionRequiresSelf::operator==(const FunctionRequiresSelf& e) const
{ __builtin_trap() /* STUB: not implemented */; }

bool OccursCheckFailed::operator==(const OccursCheckFailed&) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UnknownRequire::operator==(const UnknownRequire& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool IncorrectGenericParameterCount::operator==(const IncorrectGenericParameterCount& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool SyntaxError::operator==(const SyntaxError& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool CodeTooComplex::operator==(const CodeTooComplex&) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UnificationTooComplex::operator==(const UnificationTooComplex&) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UnknownPropButFoundLikeProp::operator==(const UnknownPropButFoundLikeProp& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool GenericError::operator==(const GenericError& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool InternalError::operator==(const InternalError& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintSolvingIncompleteError::operator==(const ConstraintSolvingIncompleteError& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool CannotCallNonFunction::operator==(const CannotCallNonFunction& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool ExtraInformation::operator==(const ExtraInformation& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool DeprecatedApiUsed::operator==(const DeprecatedApiUsed& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool FunctionExitsWithoutReturning::operator==(const FunctionExitsWithoutReturning& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

int TypeError::code() const
{ __builtin_trap() /* STUB: not implemented */; }

int TypeError::minCode()
{ __builtin_trap() /* STUB: not implemented */; }

TypeErrorSummary TypeError::summary() const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeError::operator==(const TypeError& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool ModuleHasCyclicDependency::operator==(const ModuleHasCyclicDependency& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool IllegalRequire::operator==(const IllegalRequire& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool MissingProperties::operator==(const MissingProperties& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool DuplicateGenericParameter::operator==(const DuplicateGenericParameter& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool CannotInferBinaryOperation::operator==(const CannotInferBinaryOperation& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool SwappedGenericTypeParameter::operator==(const SwappedGenericTypeParameter& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool OptionalValueAccess::operator==(const OptionalValueAccess& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool MissingUnionProperty::operator==(const MissingUnionProperty& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypesAreUnrelated::operator==(const TypesAreUnrelated& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypePackMismatch::operator==(const TypePackMismatch& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool DynamicPropertyLookupOnExternTypesUnsafe::operator==(const DynamicPropertyLookupOnExternTypesUnsafe& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UninhabitedTypeFunction::operator==(const UninhabitedTypeFunction& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }


bool ExplicitFunctionAnnotationRecommended::operator==(const ExplicitFunctionAnnotationRecommended& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UninhabitedTypePackFunction::operator==(const UninhabitedTypePackFunction& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool WhereClauseNeeded::operator==(const WhereClauseNeeded& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool PackWhereClauseNeeded::operator==(const PackWhereClauseNeeded& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool CheckedFunctionCallError::operator==(const CheckedFunctionCallError& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool NonStrictFunctionDefinitionError::operator==(const NonStrictFunctionDefinitionError& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool CheckedFunctionIncorrectArgs::operator==(const CheckedFunctionIncorrectArgs& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UnexpectedTypeInSubtyping::operator==(const UnexpectedTypeInSubtyping& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UnexpectedTypePackInSubtyping::operator==(const UnexpectedTypePackInSubtyping& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UserDefinedTypeFunctionError::operator==(const UserDefinedTypeFunctionError& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool BuiltInTypeFunctionError::operator==(const BuiltInTypeFunctionError& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool ReservedIdentifier::operator==(const ReservedIdentifier& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool CannotAssignToNever::operator==(const CannotAssignToNever& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool GenericTypeCountMismatch::operator==(const GenericTypeCountMismatch& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool GenericTypePackCountMismatch::operator==(const GenericTypePackCountMismatch& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool MultipleNonviableOverloads::operator==(const MultipleNonviableOverloads& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool InstantiateGenericsOnNonFunction::operator==(const InstantiateGenericsOnNonFunction& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeInstantiationCountMismatch::operator==(const TypeInstantiationCountMismatch& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

GenericBoundsMismatch::GenericBoundsMismatch(const std::string_view genericName, TypeIds lowerBoundSet, TypeIds upperBoundSet)
    : genericName(genericName)
    , lowerBounds(lowerBoundSet.take())
    , upperBounds(upperBoundSet.take())
{ __builtin_trap() /* STUB: not implemented */; }

bool GenericBoundsMismatch::operator==(const GenericBoundsMismatch& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UnappliedTypeFunction::operator==(const UnappliedTypeFunction& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool AmbiguousFunctionCall::operator==(const AmbiguousFunctionCall& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }


std::string toString(const TypeError& error)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toString(const TypeError& error, TypeErrorToStringOptions options)
{ __builtin_trap() /* STUB: not implemented */; }

bool containsParseErrorName(const TypeError& error)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename T>
void copyError(T& e, TypeArena& destArena, CloneState& cloneState)
{ __builtin_trap() /* STUB: not implemented */; }

void copyErrors(ErrorVec& errors, TypeArena& destArena, NotNull<BuiltinTypes> builtinTypes)
{ __builtin_trap() /* STUB: not implemented */; }

void InternalErrorReporter::ice(const std::string& message, const Location& location) const
{ __builtin_trap() /* STUB: not implemented */; }

void InternalErrorReporter::ice(const std::string& message) const
{ __builtin_trap() /* STUB: not implemented */; }

const char* InternalCompilerError::what() const throw()
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
