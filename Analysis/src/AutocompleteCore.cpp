// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "AutocompleteCore.h"

#include "Luau/Ast.h"
#include "Luau/AstQuery.h"
#include "Luau/AutocompleteTypes.h"

#include "Luau/BuiltinDefinitions.h"
#include "Luau/Common.h"
#include "Luau/FileResolver.h"
#include "Luau/Frontend.h"
#include "Luau/TimeTrace.h"
#include "Luau/ToString.h"
#include "Luau/Subtyping.h"
#include "Luau/TypeInfer.h"
#include "Luau/TypePack.h"

#include <algorithm>
#include <array>
#include <string>
#include <string_view>
#include <unordered_set>
#include <utility>

LUAU_FASTINT(LuauTypeInferIterationLimit)
LUAU_FASTINT(LuauTypeInferRecursionLimit)
LUAU_FASTFLAGVARIABLE(DebugLuauMagicVariableNames)
LUAU_FASTFLAGVARIABLE(LuauAutocompleteConst)
LUAU_FASTFLAGVARIABLE(LuauAutocompleteExport)
LUAU_FASTFLAG(LuauExportValueSyntax)
LUAU_FASTFLAGVARIABLE(LuauAutocompleteFunctionArglistSuggestion)
LUAU_FASTFLAGVARIABLE(LuauAutocompleteMetatableInheritance)
LUAU_FASTFLAGVARIABLE(LuauCheckTypeForDeprecated)
LUAU_FASTFLAGVARIABLE(LuauAutocompleteSkipErrorTypeInUnion)

static constexpr std::array<std::string_view, 12> kStatementStartingKeywords_DEPRECATED =
    {"while", "if", "local", "repeat", "function", "do", "for", "return", "break", "continue", "type", "export"};

static constexpr std::array<std::string_view, 13> kStatementStartingKeywords_CONST =
    {"while", "if", "local", "repeat", "function", "do", "for", "return", "break", "continue", "type", "export", "const"};

static constexpr std::array<std::string_view, 14> kStatementStartingKeywords_EXPORT =
    {"while", "if", "local", "repeat", "function", "do", "for", "return", "break", "continue", "type", "export", "const", "export"};

static constexpr std::array<std::string_view, 6> kHotComments = {"nolint", "nocheck", "nonstrict", "strict", "optimize", "native"};

static const std::string kKnownAttributes[] = {"checked", "deprecated", "native"};

namespace Luau
{

static bool alreadyHasParens(const std::vector<AstNode*>& nodes)
{ __builtin_trap() /* STUB: not implemented */; }

static ParenthesesRecommendation getParenRecommendationForFunc(const FunctionType* func, const std::vector<AstNode*>& nodes)
{ __builtin_trap() /* STUB: not implemented */; }

static ParenthesesRecommendation getParenRecommendationForIntersect(const IntersectionType* intersect, const std::vector<AstNode*>& nodes)
{ __builtin_trap() /* STUB: not implemented */; }

static ParenthesesRecommendation getParenRecommendation(TypeId id, const std::vector<AstNode*>& nodes, TypeCorrectKind typeCorrect)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<TypeId> findExpectedTypeAt(const Module& module, AstNode* node, Position position)
{ __builtin_trap() /* STUB: not implemented */; }

static bool checkTypeMatch(
    const Module& module,
    TypeId subTy,
    TypeId superTy,
    NotNull<Scope> scope,
    TypeArena* typeArena,
    NotNull<BuiltinTypes> builtinTypes
)
{ __builtin_trap() /* STUB: not implemented */; }

static TypeCorrectKind checkTypeCorrectKind(
    const Module& module,
    TypeArena* typeArena,
    NotNull<BuiltinTypes> builtinTypes,
    AstNode* node,
    Position position,
    TypeId ty
)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isTypeDeprecated(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

enum class PropIndexType
{
    Point,
    Colon,
    Key,
};

/**
 * When we perform autocomplete on a type, if we encounter a union we often
 * need to provide the intersection of the union's options. However, for UX
 * reasons we skip over types like `nil` and `never`. If we didn't, then
 * something like ...
 *
 *  local function foobar(tbl: { prop: number }?)
 *      return tbl.|
 *  end
 *
 * ... would never provide autocomplete options, even though `prop` is a
 * reasonable option, even in strict mode.
 */
static bool isSkippableTypeInUnion(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static void autocompleteProps(
    const Module& module,
    TypeArena* typeArena,
    NotNull<BuiltinTypes> builtinTypes,
    TypeId rootTy,
    TypeId ty,
    PropIndexType indexType,
    const std::vector<AstNode*>& nodes,
    AutocompleteEntryMap& result,
    std::unordered_set<TypeId>& seen,
    std::optional<const ExternType*> containingExternType = std::nullopt
)
{ __builtin_trap() /* STUB: not implemented */; }

static void autocompleteKeywords(const std::vector<AstNode*>& ancestry, Position position, AutocompleteEntryMap& result)
{ __builtin_trap() /* STUB: not implemented */; }

static void autocompleteProps(
    const Module& module,
    TypeArena* typeArena,
    NotNull<BuiltinTypes> builtinTypes,
    TypeId ty,
    PropIndexType indexType,
    const std::vector<AstNode*>& nodes,
    AutocompleteEntryMap& result
)
{ __builtin_trap() /* STUB: not implemented */; }

AutocompleteEntryMap autocompleteProps(
    const Module& module,
    TypeArena* typeArena,
    NotNull<BuiltinTypes> builtinTypes,
    TypeId ty,
    PropIndexType indexType,
    const std::vector<AstNode*>& nodes
)
{ __builtin_trap() /* STUB: not implemented */; }

AutocompleteEntryMap autocompleteModuleTypes(const Module& module, const ScopePtr& scopeAtPosition, Position position, std::string_view moduleName)
{ __builtin_trap() /* STUB: not implemented */; }

static void autocompleteStringSingleton(TypeId ty, bool addQuotes, AstNode* node, Position position, AutocompleteEntryMap& result)
{ __builtin_trap() /* STUB: not implemented */; };

static bool canSuggestInferredType(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool canSuggestInferredType(TypePackId ty)
{ __builtin_trap() /* STUB: not implemented */; }

// Walk complex type trees to find the element that is being edited
static std::optional<TypeId> findTypeElementAt(AstType* astType, TypeId ty, Position position);

static std::optional<TypeId> findTypeElementAt(const AstTypeList& astTypeList, TypePackId tp, Position position)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<TypeId> findTypeElementAt(AstTypePack* astTypePack, TypePackId tp, Position position)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<TypeId> findTypeElementAt(AstType* astType, TypeId ty, Position position)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> getLocalTypeInScopeAt(const Module& module, const ScopePtr& scopeAtPosition, Position position, AstLocal* local)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename T>
static std::optional<std::string> tryToStringDetailed(const ScopePtr& scope, T ty, bool functionTypeArguments)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<Name> tryGetTypeNameInScope(ScopePtr scope, TypeId ty, bool functionTypeArguments = false)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<Name> tryGetTypeNameInScope(ScopePtr scope, TypePackId tp, bool functionTypeArguments = false)
{ __builtin_trap() /* STUB: not implemented */; }

static bool tryAddTypeCorrectSuggestion(AutocompleteEntryMap& result, ScopePtr scope, AstType* topType, TypeId inferredType, Position position)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<TypeId> tryGetTypePackTypeAt(TypePackId tp, size_t index)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename T>
std::optional<const T*> returnFirstNonnullOptionOfType(const UnionType* utv)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<bool> functionIsExpectedAt(const Module& module, AstNode* node, Position position)
{ __builtin_trap() /* STUB: not implemented */; }

AutocompleteEntryMap autocompleteTypeNames(
    const Module& module,
    const ScopePtr& scopeAtPosition,
    Position& position,
    const std::vector<AstNode*>& ancestry
)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isInLocalNames(const std::vector<AstNode*>& ancestry, Position position)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isIdentifier(AstNode* node)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isBeingDefined(const std::vector<AstNode*>& ancestry, const Symbol& symbol)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename T>
T* extractStat(const std::vector<AstNode*>& ancestry)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isBindingLegalAtCurrentPosition(const Symbol& symbol, const Binding& binding, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isValidBreakContinueContext(const std::vector<AstNode*>& ancestry, Position position)
{ __builtin_trap() /* STUB: not implemented */; }

static AutocompleteEntryMap autocompleteStatement(
    const Module& module,
    const std::vector<AstNode*>& ancestry,
    const ScopePtr& scopeAtPosition,
    Position& position
)
{ __builtin_trap() /* STUB: not implemented */; }

// Returns true iff `node` was handled by this function (completions, if any, are returned in `outResult`)
static bool autocompleteIfElseExpression(
    const AstNode* node,
    const std::vector<AstNode*>& ancestry,
    const Position& position,
    AutocompleteEntryMap& outResult
)
{ __builtin_trap() /* STUB: not implemented */; }

static AutocompleteContext autocompleteExpression(
    const Module& module,
    NotNull<BuiltinTypes> builtinTypes,
    TypeArena* typeArena,
    const std::vector<AstNode*>& ancestry,
    const ScopePtr& scopeAtPosition,
    Position position,
    AutocompleteEntryMap& result
)
{ __builtin_trap() /* STUB: not implemented */; }

static AutocompleteResult autocompleteExpression(
    const Module& module,
    NotNull<BuiltinTypes> builtinTypes,
    TypeArena* typeArena,
    const std::vector<AstNode*>& ancestry,
    const ScopePtr& scopeAtPosition,
    Position position
)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<const ExternType*> getMethodContainingExternType(const ModulePtr& module, AstExpr* funcExpr)
{ __builtin_trap() /* STUB: not implemented */; }

static bool stringPartOfInterpString(const AstNode* node, Position position)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isSimpleInterpolatedString(const AstNode* node)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<std::string> getStringContents(const AstNode* node)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<AutocompleteEntryMap> convertRequireSuggestionsToAutocompleteEntryMap(std::optional<RequireSuggestions> suggestions)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<AutocompleteEntryMap> autocompleteStringParams(
    const ModulePtr& module,
    const std::vector<AstNode*>& nodes,
    Position position,
    FileResolver* fileResolver,
    StringCompletionCallback callback
)
{ __builtin_trap() /* STUB: not implemented */; }

static AutocompleteResult autocompleteWhileLoopKeywords(std::vector<AstNode*> ancestry)
{ __builtin_trap() /* STUB: not implemented */; }

// Builds the argument parameter list string (what goes between the parentheses of a function expression).
// e.g. for (number, string) -> () returns "a0: number, a1: string"
static std::string makeAnonymousArgList(const ScopePtr& scope, const FunctionType& funcTy)
{ __builtin_trap() /* STUB: not implemented */; }

static std::string makeAnonymous(const ScopePtr& scope, const FunctionType& funcTy)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<AutocompleteEntry> makeAnonymousAutofilled(
    const ModulePtr& module,
    const ScopePtr& scopeAtPosition,
    Position position,
    const AstNode* node,
    const std::vector<AstNode*>& ancestry
)
{ __builtin_trap() /* STUB: not implemented */; }

AutocompleteResult autocomplete_(
    const ModulePtr& module,
    NotNull<BuiltinTypes> builtinTypes,
    TypeArena* typeArena,
    std::vector<AstNode*>& ancestry,
    Scope* globalScope, // [TODO] This is unused argument, do we really need this?
    const ScopePtr& scopeAtPosition,
    Position position,
    FileResolver* fileResolver,
    StringCompletionCallback callback,
    bool isInHotComment
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
