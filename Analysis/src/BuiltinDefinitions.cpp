// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/BuiltinDefinitions.h"

#include "Luau/Ast.h"
#include "Luau/BuiltinTypeFunctions.h"
#include "Luau/Clone.h"
#include "Luau/Common.h"
#include "Luau/ConstraintGenerator.h"
#include "Luau/ConstraintSolver.h"
#include "Luau/DenseHash.h"
#include "Luau/Error.h"
#include "Luau/Frontend.h"
#include "Luau/Module.h"
#include "Luau/NotNull.h"
#include "Luau/Subtyping.h"
#include "Luau/Symbol.h"
#include "Luau/Type.h"
#include "Luau/TypeChecker2.h"
#include "Luau/TypeFunction.h"
#include "Luau/TypeInfer.h"
#include "Luau/TypePack.h"
#include "Luau/TypeUtils.h"

#include <algorithm>
#include <string_view>

/** FIXME: Many of these type definitions are not quite completely accurate.
 *
 * Some of them require richer generics than we have.  For instance, we do not yet have a way to talk
 * about a function that takes any number of values, but where each value must have some specific type.
 */

namespace Luau
{

struct MagicSelect final : MagicFunction
{
    std::optional<WithPredicate<TypePackId>> handleOldSolver(
        struct TypeChecker&,
        const std::shared_ptr<struct Scope>&,
        const class AstExprCall&,
        WithPredicate<TypePackId>
    ) override;
    bool infer(const MagicFunctionCallContext& context) override;
};

struct MagicSetMetatable final : MagicFunction
{
    std::optional<WithPredicate<TypePackId>> handleOldSolver(
        struct TypeChecker&,
        const std::shared_ptr<struct Scope>&,
        const class AstExprCall&,
        WithPredicate<TypePackId>
    ) override;
    bool infer(const MagicFunctionCallContext& ctx) override;
};

struct MagicAssert final : MagicFunction
{
    std::optional<WithPredicate<TypePackId>> handleOldSolver(
        struct TypeChecker&,
        const std::shared_ptr<struct Scope>&,
        const class AstExprCall&,
        WithPredicate<TypePackId>
    ) override;
    bool infer(const MagicFunctionCallContext& ctx) override;
};

struct MagicPack final : MagicFunction
{
    std::optional<WithPredicate<TypePackId>> handleOldSolver(
        struct TypeChecker&,
        const std::shared_ptr<struct Scope>&,
        const class AstExprCall&,
        WithPredicate<TypePackId>
    ) override;
    bool infer(const MagicFunctionCallContext& context) override;
};

struct MagicClone final : MagicFunction
{
    std::optional<WithPredicate<TypePackId>> handleOldSolver(
        struct TypeChecker&,
        const std::shared_ptr<struct Scope>&,
        const class AstExprCall&,
        WithPredicate<TypePackId>
    ) override;
    bool infer(const MagicFunctionCallContext& context) override;
};

struct MagicFreeze final : MagicFunction
{
    std::optional<WithPredicate<TypePackId>> handleOldSolver(
        struct TypeChecker&,
        const std::shared_ptr<struct Scope>&,
        const class AstExprCall&,
        WithPredicate<TypePackId>
    ) override;
    bool infer(const MagicFunctionCallContext& context) override;
    bool typeCheck(const MagicFunctionTypeCheckContext& ctx) override;
};

struct MagicFormat final : MagicFunction
{
    std::optional<WithPredicate<TypePackId>> handleOldSolver(
        struct TypeChecker&,
        const std::shared_ptr<struct Scope>&,
        const class AstExprCall&,
        WithPredicate<TypePackId>
    ) override;
    bool infer(const MagicFunctionCallContext& context) override;
    bool typeCheck(const MagicFunctionTypeCheckContext& context) override;
};

struct MagicMatch final : MagicFunction
{
    std::optional<WithPredicate<TypePackId>> handleOldSolver(
        struct TypeChecker&,
        const std::shared_ptr<struct Scope>&,
        const class AstExprCall&,
        WithPredicate<TypePackId>
    ) override;
    bool infer(const MagicFunctionCallContext& context) override;
};

struct MagicGmatch final : MagicFunction
{
    std::optional<WithPredicate<TypePackId>> handleOldSolver(
        struct TypeChecker&,
        const std::shared_ptr<struct Scope>&,
        const class AstExprCall&,
        WithPredicate<TypePackId>
    ) override;
    bool infer(const MagicFunctionCallContext& context) override;
};

struct MagicFind final : MagicFunction
{
    std::optional<WithPredicate<TypePackId>> handleOldSolver(
        struct TypeChecker&,
        const std::shared_ptr<struct Scope>&,
        const class AstExprCall&,
        WithPredicate<TypePackId>
    ) override;
    bool infer(const MagicFunctionCallContext& context) override;
};

struct MagicPcall final : MagicFunction
{
    std::optional<WithPredicate<TypePackId>> handleOldSolver(
        struct TypeChecker&,
        const std::shared_ptr<struct Scope>&,
        const class AstExprCall&,
        WithPredicate<TypePackId>
    ) override;
    bool infer(const MagicFunctionCallContext& ctx) override;
};

TypeId makeUnion(TypeArena& arena, std::vector<TypeId>&& types)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId makeIntersection(TypeArena& arena, std::vector<TypeId>&& types)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId makeOption(NotNull<BuiltinTypes> builtinTypes, TypeArena& arena, TypeId t)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId makeFunction(
    TypeArena& arena,
    std::optional<TypeId> selfType,
    std::initializer_list<TypeId> paramTypes,
    std::initializer_list<TypeId> retTypes,
    bool checked
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId makeFunction(
    TypeArena& arena,
    std::optional<TypeId> selfType,
    std::initializer_list<TypeId> generics,
    std::initializer_list<TypePackId> genericPacks,
    std::initializer_list<TypeId> paramTypes,
    std::initializer_list<TypeId> retTypes,
    bool checked
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId makeFunction(
    TypeArena& arena,
    std::optional<TypeId> selfType,
    std::initializer_list<TypeId> paramTypes,
    std::initializer_list<std::string> paramNames,
    std::initializer_list<TypeId> retTypes,
    bool checked
)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId makeFunction(
    TypeArena& arena,
    std::optional<TypeId> selfType,
    std::initializer_list<TypeId> generics,
    std::initializer_list<TypePackId> genericPacks,
    std::initializer_list<TypeId> paramTypes,
    std::initializer_list<std::string> paramNames,
    std::initializer_list<TypeId> retTypes,
    bool checked
)
{ __builtin_trap() /* STUB: not implemented */; }

void attachMagicFunction(TypeId ty, std::shared_ptr<MagicFunction> magic)
{ __builtin_trap() /* STUB: not implemented */; }

Property makeProperty(TypeId ty, std::optional<std::string> documentationSymbol)
{ __builtin_trap() /* STUB: not implemented */; }

void addGlobalBinding(GlobalTypes& globals, const std::string& name, TypeId ty, const std::string& packageName)
{ __builtin_trap() /* STUB: not implemented */; }

void addGlobalBinding(GlobalTypes& globals, const std::string& name, Binding binding)
{ __builtin_trap() /* STUB: not implemented */; }

void addGlobalBinding(GlobalTypes& globals, const ScopePtr& scope, const std::string& name, TypeId ty, const std::string& packageName)
{ __builtin_trap() /* STUB: not implemented */; }

void addGlobalBinding(GlobalTypes& globals, const ScopePtr& scope, const std::string& name, Binding binding)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Binding> tryGetGlobalBinding(GlobalTypes& globals, const std::string& name)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId getGlobalBinding(GlobalTypes& globals, const std::string& name)
{ __builtin_trap() /* STUB: not implemented */; }

Binding* tryGetGlobalBindingRef(GlobalTypes& globals, const std::string& name)
{ __builtin_trap() /* STUB: not implemented */; }

void assignPropDocumentationSymbols(TableType::Props& props, const std::string& baseName)
{ __builtin_trap() /* STUB: not implemented */; }

static void finalizeGlobalBindings(ScopePtr scope)
{ __builtin_trap() /* STUB: not implemented */; }

void registerBuiltinGlobals(Frontend& frontend, GlobalTypes& globals, bool typeCheckForAutocomplete)
{ __builtin_trap() /* STUB: not implemented */; }

static std::vector<TypeId> parseFormatString(NotNull<BuiltinTypes> builtinTypes, const char* data, size_t size)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<WithPredicate<TypePackId>> MagicFormat::handleOldSolver(
    TypeChecker& typechecker,
    const ScopePtr& scope,
    const AstExprCall& expr,
    WithPredicate<TypePackId> withPredicate
)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicFormat::infer(const MagicFunctionCallContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicFormat::typeCheck(const MagicFunctionTypeCheckContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

static std::vector<TypeId> parsePatternString(NotNull<BuiltinTypes> builtinTypes, const char* data, size_t size)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<WithPredicate<TypePackId>> MagicGmatch::handleOldSolver(
    TypeChecker& typechecker,
    const ScopePtr& scope,
    const AstExprCall& expr,
    WithPredicate<TypePackId> withPredicate
)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicGmatch::infer(const MagicFunctionCallContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<WithPredicate<TypePackId>> MagicMatch::handleOldSolver(
    TypeChecker& typechecker,
    const ScopePtr& scope,
    const AstExprCall& expr,
    WithPredicate<TypePackId> withPredicate
)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicMatch::infer(const MagicFunctionCallContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<WithPredicate<TypePackId>> MagicFind::handleOldSolver(
    TypeChecker& typechecker,
    const ScopePtr& scope,
    const AstExprCall& expr,
    WithPredicate<TypePackId> withPredicate
)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicFind::infer(const MagicFunctionCallContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<WithPredicate<TypePackId>> MagicPcall::handleOldSolver(
    TypeChecker& typechecker,
    const ScopePtr& scope,
    const AstExprCall& expr,
    WithPredicate<TypePackId> withPredicate
)
{ __builtin_trap() /* STUB: not implemented */; }

// In the specific case that pcall's first argument returns 0 values, the result
// of pcall is itself (boolean, unknown) Else treat it as an ordinary function
// per its type in EmbeddedBuiltinDefinitions.cpp
bool MagicPcall::infer(const MagicFunctionCallContext& ctx)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId makeStringMetatable(NotNull<BuiltinTypes> builtinTypes, SolverMode mode)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<WithPredicate<TypePackId>> MagicSelect::handleOldSolver(
    TypeChecker& typechecker,
    const ScopePtr& scope,
    const AstExprCall& expr,
    WithPredicate<TypePackId> withPredicate
)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicSelect::infer(const MagicFunctionCallContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<WithPredicate<TypePackId>> MagicSetMetatable::handleOldSolver(
    TypeChecker& typechecker,
    const ScopePtr& scope,
    const AstExprCall& expr,
    WithPredicate<TypePackId> withPredicate
)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicSetMetatable::infer(const MagicFunctionCallContext&)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<WithPredicate<TypePackId>> MagicAssert::handleOldSolver(
    TypeChecker& typechecker,
    const ScopePtr& scope,
    const AstExprCall& expr,
    WithPredicate<TypePackId> withPredicate
)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicAssert::infer(const MagicFunctionCallContext&)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<WithPredicate<TypePackId>> MagicPack::handleOldSolver(
    TypeChecker& typechecker,
    const ScopePtr& scope,
    const AstExprCall& expr,
    WithPredicate<TypePackId> withPredicate
)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicPack::infer(const MagicFunctionCallContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

// ({+ +}) -> {+ +}
// <T: {}>(T) -> T
std::optional<WithPredicate<TypePackId>> MagicClone::handleOldSolver(
    TypeChecker& typechecker,
    const ScopePtr& scope,
    const AstExprCall& expr,
    WithPredicate<TypePackId> withPredicate
)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicClone::infer(const MagicFunctionCallContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<TypeId> freezeTable(TypeId inputType, const MagicFunctionCallContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<WithPredicate<TypePackId>> MagicFreeze::handleOldSolver(
    struct TypeChecker&,
    const std::shared_ptr<struct Scope>&,
    const class AstExprCall&,
    WithPredicate<TypePackId>
)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicFreeze::infer(const MagicFunctionCallContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

// MagicFreeze is a magic function because table.freeze is a bounded version of the identity function with a custom output (accepts any subtype of
// `table` and returns a read-only version of that table).
bool MagicFreeze::typeCheck(const MagicFunctionTypeCheckContext& ctx)
{ __builtin_trap() /* STUB: not implemented */; }

static bool checkRequirePath(TypeChecker& typechecker, AstExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<WithPredicate<TypePackId>> MagicRequire::handleOldSolver(
    TypeChecker& typechecker,
    const ScopePtr& scope,
    const AstExprCall& expr,
    WithPredicate<TypePackId> withPredicate
)
{ __builtin_trap() /* STUB: not implemented */; }

static bool checkRequirePathDcr(NotNull<ConstraintSolver> solver, AstExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }

bool MagicRequire::infer(const MagicFunctionCallContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

bool matchSetMetatable(const AstExprCall& call)
{ __builtin_trap() /* STUB: not implemented */; }

bool matchTableFreeze(const AstExprCall& call)
{ __builtin_trap() /* STUB: not implemented */; }

bool matchAssert(const AstExprCall& call)
{ __builtin_trap() /* STUB: not implemented */; }

bool matchTypeOf(const AstExprCall& call)
{ __builtin_trap() /* STUB: not implemented */; }

bool shouldTypestateForFirstArgument(const AstExprCall& call)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
