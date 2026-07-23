// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/ExpectedTypeVisitor.h"

#include "Luau/Scope.h"
#include "Luau/TypeArena.h"
#include "Luau/TypeIds.h"
#include "Luau/TypePack.h"
#include "Luau/TypeUtils.h"
#include "Luau/VisitType.h"

LUAU_FASTFLAGVARIABLE(LuauBidirectionalInferenceSimplifyTables)

namespace Luau
{

ExpectedTypeVisitor::ExpectedTypeVisitor(
    NotNull<DenseHashMap<const AstExpr*, TypeId>> astTypes,
    NotNull<DenseHashMap<const AstExpr*, TypeId>> astExpectedTypes,
    NotNull<DenseHashMap<const AstType*, TypeId>> astResolvedTypes,
    NotNull<DenseHashMap<const AstNode*, TypeId>> astOverloadResolvedTypes,
    NotNull<TypeArena> arena,
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<Scope> rootScope
)
    : astTypes(astTypes)
    , astExpectedTypes(astExpectedTypes)
    , astResolvedTypes(astResolvedTypes)
    , astOverloadResolvedTypes(astOverloadResolvedTypes)
    , arena(arena)
    , builtinTypes(builtinTypes)
    , rootScope(rootScope)
{ __builtin_trap() /* STUB: not implemented */; }

bool ExpectedTypeVisitor::visit(AstStatAssign* stat)
{ __builtin_trap() /* STUB: not implemented */; }

bool ExpectedTypeVisitor::visit(AstStatLocal* stat)
{ __builtin_trap() /* STUB: not implemented */; }

bool ExpectedTypeVisitor::visit(AstStatCompoundAssign* stat)
{ __builtin_trap() /* STUB: not implemented */; }

bool ExpectedTypeVisitor::visit(AstStatReturn* stat)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{

struct IndexerIndexCollector : public TypeOnceVisitor
{
    NotNull<TypeIds> indexes;

    explicit IndexerIndexCollector(NotNull<TypeIds> indexes)
        : TypeOnceVisitor("IndexerIndexCollector", /* skipBoundTypes */ true)
        , indexes(indexes)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const UnionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const IntersectionType&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

struct IndexCollector : public TypeOnceVisitor
{
    NotNull<TypeArena> arena;
    TypeIds indexes;

    explicit IndexCollector(NotNull<TypeArena> arena)
        : TypeOnceVisitor("IndexCollector", /* skipBoundTypes */ true)
        , arena(arena)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const UnionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const IntersectionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const TableType& ttv) override
    { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace

bool ExpectedTypeVisitor::visit(AstExprIndexExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }


bool ExpectedTypeVisitor::visit(AstExprCall* expr)
{ __builtin_trap() /* STUB: not implemented */; }

bool ExpectedTypeVisitor::visit(AstExprTypeAssertion* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void ExpectedTypeVisitor::applyExpectedType(TypeId expectedType, const AstExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
