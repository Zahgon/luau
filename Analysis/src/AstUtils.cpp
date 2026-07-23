// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/AstUtils.h"
#include "Luau/Ast.h"
#include "Luau/Type.h"

namespace Luau
{

std::optional<TypeGuard> matchTypeGuard(AstExprBinary::Op op, AstExpr* left, AstExpr* right)
{ __builtin_trap() /* STUB: not implemented */; }

struct AstExprTableFinder : AstVisitor
{
    NotNull<DenseHashSet<TypeId>> result;
    NotNull<const DenseHashMap<const AstExpr*, TypeId>> astTypes;

    explicit AstExprTableFinder(NotNull<DenseHashSet<TypeId>> result, NotNull<const DenseHashMap<const AstExpr*, TypeId>> astTypes)
        : result(result)
        , astTypes(astTypes)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExpr* expr) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprTable* tbl) override
    { __builtin_trap() /* STUB: not implemented */; }
};

void findUniqueTypes(NotNull<DenseHashSet<TypeId>> uniqueTypes, AstExpr* expr, NotNull<const DenseHashMap<const AstExpr*, TypeId>> astTypes)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename Iter>
void findUniqueTypes(
    NotNull<DenseHashSet<TypeId>> uniqueTypes,
    Iter startIt,
    Iter endIt,
    NotNull<const DenseHashMap<const AstExpr*, TypeId>> astTypes
)
{ __builtin_trap() /* STUB: not implemented */; }


void findUniqueTypes(
    NotNull<DenseHashSet<TypeId>> uniqueTypes,
    AstArray<AstExpr*> exprs,
    NotNull<const DenseHashMap<const AstExpr*, TypeId>> astTypes
)
{ __builtin_trap() /* STUB: not implemented */; }

void findUniqueTypes(
    NotNull<DenseHashSet<TypeId>> uniqueTypes,
    const std::vector<AstExpr*>& exprs,
    NotNull<const DenseHashMap<const AstExpr*, TypeId>> astTypes
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
