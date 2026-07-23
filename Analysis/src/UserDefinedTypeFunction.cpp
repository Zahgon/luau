// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/ApplyTypeFunction.h"
#include "Luau/ConstraintSolver.h"
#include "Luau/IterativeTypeFunctionTypeVisitor.h"
#include "Luau/Normalize.h"
#include "Luau/StringUtils.h"
#include "Luau/TimeTrace.h"
#include "Luau/TypeFunctionError.h"
#include "Luau/UserDefinedTypeFunction.h"
#include "Luau/VisitType.h"

#include "lua.h"
#include "lualib.h"

LUAU_FASTFLAG(LuauTypeFunctionSupportsFrozen)
LUAU_FASTFLAG(LuauTypeFunctionStructuredErrors)

namespace Luau
{

namespace
{

template<typename T>
class ScopedAssign
{
public:
    ScopedAssign(T& target, const T& value)
        : target(&target)
        , oldValue(target)
    { __builtin_trap() /* STUB: not implemented */; }

    ~ScopedAssign()
    { __builtin_trap() /* STUB: not implemented */; }

private:
    T* target = nullptr;
    T oldValue;
};

} // namespace

struct FindUserTypeFunctionBlockers : TypeOnceVisitor
{
    NotNull<TypeFunctionContext> ctx;
    DenseHashSet<TypeId> blockingTypeMap{nullptr};
    std::vector<TypeId> blockingTypes;

    explicit FindUserTypeFunctionBlockers(NotNull<TypeFunctionContext> ctx)
        : TypeOnceVisitor("FindUserTypeFunctionBlockers", /* skipBoundTypes */ true)
        , ctx(ctx)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

struct FreezeTypeFunctionTypes : IterativeTypeFunctionTypeVisitor
{
    FreezeTypeFunctionTypes()
        : IterativeTypeFunctionTypeVisitor("FreezeTypeFunctionTypes")
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeFunctionTypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }
};

static int evaluateTypeAliasCall(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionResult<TypeId> userDefinedTypeFunction(
    TypeId instance,
    const std::vector<TypeId>& typeParams,
    const std::vector<TypePackId>& packParams,
    NotNull<TypeFunctionContext> ctx
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
