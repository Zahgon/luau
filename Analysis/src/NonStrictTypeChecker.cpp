// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/NonStrictTypeChecker.h"

#include "Luau/Ast.h"
#include "Luau/AstQuery.h"
#include "Luau/Common.h"
#include "Luau/Def.h"
#include "Luau/Error.h"
#include "Luau/Normalize.h"
#include "Luau/RecursionCounter.h"
#include "Luau/Simplify.h"
#include "Luau/Subtyping.h"
#include "Luau/TimeTrace.h"
#include "Luau/ToString.h"
#include "Luau/Type.h"
#include "Luau/TypeArena.h"
#include "Luau/TypeFunction.h"
#include "Luau/TypeUtils.h"

#include <iterator>

LUAU_FASTFLAG(DebugLuauMagicTypes)

LUAU_FASTINTVARIABLE(LuauNonStrictTypeCheckerRecursionLimit, 300)
LUAU_FASTFLAGVARIABLE(LuauAddRecursionCounterToNonStrictTypeChecker)
LUAU_FASTFLAG(DebugLuauUserDefinedClasses)

namespace Luau
{

/* Push a scope onto the end of a stack for the lifetime of the StackPusher instance.
 * NonStrictTypeChecker uses this to maintain knowledge about which scope encloses every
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


struct NonStrictContext
{
    NonStrictContext() = default;

    NonStrictContext(const NonStrictContext&) = delete;
    NonStrictContext& operator=(const NonStrictContext&) = delete;

    NonStrictContext(NonStrictContext&&) = default;
    NonStrictContext& operator=(NonStrictContext&&) = default;

    static NonStrictContext disjunction(
        NotNull<BuiltinTypes> builtinTypes,
        NotNull<TypeArena> arena,
        const NonStrictContext& left,
        const NonStrictContext& right
    )
    { __builtin_trap() /* STUB: not implemented */; }

    static NonStrictContext conjunction(
        NotNull<BuiltinTypes> builtins,
        NotNull<TypeArena> arena,
        const NonStrictContext& left,
        const NonStrictContext& right
    )
    { __builtin_trap() /* STUB: not implemented */; }

    // Returns true if the removal was successful
    bool remove(const DefId& def)
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeId> find(const DefId& def) const
    { __builtin_trap() /* STUB: not implemented */; }

    void addContext(const DefId& def, TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    std::optional<TypeId> find(const Def* d) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::unordered_map<const Def*, TypeId> context;
};

struct NonStrictTypeChecker
{
    NotNull<BuiltinTypes> builtinTypes;
    NotNull<TypeFunctionRuntime> typeFunctionRuntime;
    const NotNull<InternalErrorReporter> ice;
    NotNull<TypeArena> arena;
    Module* module;
    Normalizer normalizer;
    Subtyping subtyping;
    NotNull<const DataFlowGraph> dfg;
    DenseHashSet<TypeId> noTypeFunctionErrors{nullptr};
    std::vector<NotNull<Scope>> stack;
    DenseHashMap<TypeId, TypeId> cachedNegations{nullptr};

    const NotNull<TypeCheckLimits> limits;

    NonStrictTypeChecker(
        NotNull<TypeArena> arena,
        NotNull<BuiltinTypes> builtinTypes,
        NotNull<TypeFunctionRuntime> typeFunctionRuntime,
        const NotNull<InternalErrorReporter> ice,
        NotNull<UnifierSharedState> unifierState,
        NotNull<const DataFlowGraph> dfg,
        NotNull<TypeCheckLimits> limits,
        Module* module
    )
        : builtinTypes(builtinTypes)
        , typeFunctionRuntime(typeFunctionRuntime)
        , ice(ice)
        , arena(arena)
        , module(module)
        , normalizer{arena, builtinTypes, unifierState, SolverMode::New, /* cache inhabitance */ true}
        , subtyping{builtinTypes, arena, NotNull(&normalizer), typeFunctionRuntime, ice}
        , dfg(dfg)
        , limits(limits)
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<StackPusher> pushStack(AstNode* node)
    { __builtin_trap() /* STUB: not implemented */; }

    TypeId flattenPack(TypePackId pack)
    { __builtin_trap() /* STUB: not implemented */; }


    TypeId checkForTypeFunctionInhabitance(TypeId instance, Location location)
    { __builtin_trap() /* STUB: not implemented */; }


    TypeId lookupType(AstExpr* expr)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStat* stat)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatBlock* block)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatIf* ifStatement)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatWhile* whileStatement)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatRepeat* repeatStatement)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatBreak* breakStatement)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatContinue* continueStatement)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatReturn* returnStatement)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatExpr* expr)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatLocal* local)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatFor* forStatement)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatForIn* forInStatement)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatAssign* assign)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatCompoundAssign* compoundAssign)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatFunction* statFn)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatLocalFunction* localFn)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatTypeAlias* typeAlias)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatTypeFunction* typeFunc)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatDeclareFunction* declFn)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatDeclareGlobal* declGlobal)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatDeclareExternType* declClass)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatClass* declClass)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstStatError* error)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExpr* expr, ValueContext context)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprGroup* group, ValueContext context)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprConstantNil* expr)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprConstantBool* expr)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprConstantNumber* expr)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprConstantInteger* expr)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprConstantString* expr)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprLocal* local, ValueContext context)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprGlobal* global, ValueContext context)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprVarargs* varargs)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprCall* call)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprIndexName* indexName, ValueContext context)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprIndexExpr* indexExpr, ValueContext context)
    { __builtin_trap() /* STUB: not implemented */; }


    NonStrictContext visit(AstExprFunction* exprFn)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprTable* table)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprUnary* unary)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprBinary* binary)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprTypeAssertion* typeAssertion)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprIfElse* ifElse)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprInterpString* interpString)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprError* error)
    { __builtin_trap() /* STUB: not implemented */; }

    NonStrictContext visit(AstExprInstantiate* instantiate)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstType* ty)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstTypeReference* ty)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstTypeTable* table)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstTypeFunction* function)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstTypeTypeof* typeOf)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstTypeUnion* unionType)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstTypeIntersection* intersectionType)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstTypeList& list)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstTypePack* pack)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstTypePackExplicit* tp)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstTypePackVariadic* tp)
    { __builtin_trap() /* STUB: not implemented */; }

    void visit(AstTypePackGeneric* tp)
    { __builtin_trap() /* STUB: not implemented */; }

    void visitGenerics(AstArray<AstGenericType*> generics, AstArray<AstGenericTypePack*> genericPacks)
    { __builtin_trap() /* STUB: not implemented */; }

    Scope* findInnermostScope(Location location) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypePackId> lookupPackAnnotation(AstTypePack* annotation) const
    { __builtin_trap() /* STUB: not implemented */; }

    void reportError(TypeErrorData data, const Location& location)
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeId> willRunTimeError(AstExpr* fragment, const NonStrictContext& context, NotNull<Scope> scope)
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeId> willRunTimeErrorFunctionDefinition(AstLocal* fragment, NotNull<Scope> scope, const NonStrictContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    int nonStrictRecursionCount = 0;

    TypeId getOrCreateNegation(TypeId baseType)
    { __builtin_trap() /* STUB: not implemented */; }

    bool shouldSkipRuntimeErrorTesting(TypeId test)
    { __builtin_trap() /* STUB: not implemented */; }
};

void checkNonStrict(
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<TypeFunctionRuntime> typeFunctionRuntime,
    NotNull<InternalErrorReporter> ice,
    NotNull<UnifierSharedState> unifierState,
    NotNull<const DataFlowGraph> dfg,
    NotNull<TypeCheckLimits> limits,
    const SourceModule& sourceModule,
    Module* module
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
