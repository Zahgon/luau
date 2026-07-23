// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/TypeUtils.h"

#include "Luau/Common.h"
#include "Luau/IterativeTypeVisitor.h"
#include "Luau/Normalize.h"
#include "Luau/Scope.h"
#include "Luau/Simplify.h"
#include "Luau/ToString.h"
#include "Luau/Type.h"
#include "Luau/TypeInfer.h"
#include "Luau/TypePack.h"

#include <algorithm>

namespace Luau
{

bool inConditional(const TypeContext& context)
{ __builtin_trap() /* STUB: not implemented */; }

bool occursCheck(TypeId needle, TypeId haystack)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> findMetatableEntry(
    NotNull<BuiltinTypes> builtinTypes,
    ErrorVec& errors,
    TypeId type,
    const std::string& entry,
    Location location
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> findTablePropertyRespectingMeta(
    NotNull<BuiltinTypes> builtinTypes,
    ErrorVec& errors,
    TypeId ty,
    const std::string& name,
    Location location,
    bool useNewSolver
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> findTablePropertyRespectingMeta(
    NotNull<BuiltinTypes> builtinTypes,
    ErrorVec& errors,
    TypeId ty,
    const std::string& name,
    ValueContext context,
    Location location,
    bool useNewSolver
)
{ __builtin_trap() /* STUB: not implemented */; }

std::pair<size_t, std::optional<size_t>> getParameterExtents(const TxnLog* log, TypePackId tp, bool includeHiddenVariadics)
{ __builtin_trap() /* STUB: not implemented */; }

TypePack extendTypePack(
    TypeArena& arena,
    NotNull<BuiltinTypes> builtinTypes,
    TypePackId pack,
    size_t length,
    std::vector<std::optional<TypeId>> overrides
)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<TypeId> reduceUnion(const std::vector<TypeId>& types)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<TypeId> tryStripUnionFromNil(TypeArena& arena, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId stripNil(NotNull<BuiltinTypes> builtinTypes, TypeArena& arena, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

ErrorSuppression shouldSuppressErrors(NotNull<Normalizer> normalizer, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

ErrorSuppression shouldSuppressErrors(NotNull<Normalizer> normalizer, TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

// This is a useful helper because it is often the case that we are looking at specifically a pair of types that might suppress.
ErrorSuppression shouldSuppressErrors(NotNull<Normalizer> normalizer, TypeId ty1, TypeId ty2)
{ __builtin_trap() /* STUB: not implemented */; }

ErrorSuppression shouldSuppressErrors(NotNull<Normalizer> normalizer, TypePackId tp1, TypePackId tp2)
{ __builtin_trap() /* STUB: not implemented */; }

bool isLiteral(const AstExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }
/**
 * Visitor which, given an expression and a mapping from expression to TypeId,
 * determines if there are any literal expressions that contain blocked types.
 * This is used for bi-directional inference: we want to "apply" a type from
 * a function argument or a type annotation to a literal.
 */
class BlockedTypeInLiteralVisitor : public AstVisitor
{
public:
    explicit BlockedTypeInLiteralVisitor(NotNull<DenseHashMap<const AstExpr*, TypeId>> astTypes, NotNull<std::vector<TypeId>> toBlock)
        : astTypes_{astTypes}
        , toBlock_{toBlock}
    { __builtin_trap() /* STUB: not implemented */; }
    bool visit(AstNode*) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExpr* e) override
    { __builtin_trap() /* STUB: not implemented */; }

private:
    NotNull<DenseHashMap<const AstExpr*, TypeId>> astTypes_;
    NotNull<std::vector<TypeId>> toBlock_;
};

std::vector<TypeId> findBlockedArgTypesIn(AstExprCall* expr, NotNull<DenseHashMap<const AstExpr*, TypeId>> astTypes)
{ __builtin_trap() /* STUB: not implemented */; }

void trackInteriorFreeType(Scope* scope, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void trackInteriorFreeTypePack(Scope* scope, TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

bool fastIsSubtype(TypeId subTy, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

/**
 * There is a tension with how we encode tables and how we _want_ them to be
 * typechecked. The classic example is:
 *
 * local tbl: { x: number? } = { x = 42 }
 *
 * Obviously, this _should_ work, but the type checker would tell us correctly
 * that `{ x: number } </: { x: number? }`. This is what bidirectional
 * inference is meant to resolve.
 *
 * However, because of this fact, we _cannot_ really use subtyping when trying
 * to resolve bidirectional inference, otherwise we'd get a pretty poor UX when
 * the user has written incorrect code. For example:
 *
 *  local tbl: { foo: number, bar: string } | { baz: string, quxx: boolean } = { foo = 42, | }
 *
 * For autocomplete at `|`, the user _wants_ `bar` to show up, but there's no
 * world in which subtyping selects the correct union member here. We must use
 * mechanical heuristics.
 */
std::optional<TypeId> extractMatchingTableType_DEPRECATED(const UnionType* expectedUnion, TypeId exprType, NotNull<BuiltinTypes> builtinTypes)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> extractMatchingTableType(
    const UnionType* expectedUnion,
    TypeId exprType,
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<TypeArena> arena
)
{ __builtin_trap() /* STUB: not implemented */; }

bool isRecord(const AstExprTable::Item& item)
{ __builtin_trap() /* STUB: not implemented */; }

AstExpr* unwrapGroup(AstExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }

bool isOptionalType(TypeId ty, NotNull<BuiltinTypes> builtinTypes)
{ __builtin_trap() /* STUB: not implemented */; }

bool isApproximatelyFalsyType(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool isApproximatelyTruthyType(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

UnionBuilder::UnionBuilder(NotNull<TypeArena> arena, NotNull<BuiltinTypes> builtinTypes)
    : arena(arena)
    , builtinTypes(builtinTypes)
{ __builtin_trap() /* STUB: not implemented */; }

void UnionBuilder::add(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId UnionBuilder::build()
{ __builtin_trap() /* STUB: not implemented */; }

size_t UnionBuilder::size() const
{ __builtin_trap() /* STUB: not implemented */; }

void UnionBuilder::reserve(size_t size)
{ __builtin_trap() /* STUB: not implemented */; }

IntersectionBuilder::IntersectionBuilder(NotNull<TypeArena> arena, NotNull<BuiltinTypes> builtinTypes)
    : arena(arena)
    , builtinTypes(builtinTypes)
{ __builtin_trap() /* STUB: not implemented */; }

void IntersectionBuilder::add(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId IntersectionBuilder::build()
{ __builtin_trap() /* STUB: not implemented */; }

size_t IntersectionBuilder::size() const
{ __builtin_trap() /* STUB: not implemented */; }

void IntersectionBuilder::reserve(size_t size)
{ __builtin_trap() /* STUB: not implemented */; }


TypeId addIntersection(NotNull<TypeArena> arena, NotNull<BuiltinTypes> builtinTypes, std::initializer_list<TypeId> list)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId addUnion(NotNull<TypeArena> arena, NotNull<BuiltinTypes> builtinTypes, std::initializer_list<TypeId> list)
{ __builtin_trap() /* STUB: not implemented */; }

ContainsAnyGeneric_DEPRECATED::ContainsAnyGeneric_DEPRECATED()
    : TypeOnceVisitor("ContainsAnyGeneric", /* skipBoundTypes */ true)
{ __builtin_trap() /* STUB: not implemented */; }

bool ContainsAnyGeneric_DEPRECATED::visit(TypeId ty, const ExternType&)
{ __builtin_trap() /* STUB: not implemented */; }

bool ContainsAnyGeneric_DEPRECATED::visit(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool ContainsAnyGeneric_DEPRECATED::visit(TypePackId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool ContainsAnyGeneric_DEPRECATED::hasAnyGeneric(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool ContainsAnyGeneric_DEPRECATED::hasAnyGeneric(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

struct ContainsGenerics : public IterativeTypeVisitor
{
    NotNull<DenseHashSet<const void*>> generics;

    explicit ContainsGenerics(NotNull<DenseHashSet<const void*>> generics)
        : IterativeTypeVisitor("ContainsGenerics", /* skipBoundTypes */ true)
        , generics{generics}
    { __builtin_trap() /* STUB: not implemented */; }

    bool found = false;

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const GenericType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TypeFunctionInstanceType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const GenericTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

bool containsGeneric(TypeId ty, NotNull<DenseHashSet<const void*>> generics)
{ __builtin_trap() /* STUB: not implemented */; }

bool containsGeneric(TypePackId ty, NotNull<DenseHashSet<const void*>> generics)
{ __builtin_trap() /* STUB: not implemented */; }

bool isBlocked(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> getApproximateReturnTypeForFunctionCall(TypeId ty, DenseHashSet<TypeId>& seen)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> getApproximateReturnTypeForFunctionCall(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

OccursCheckResult occursCheck(TypePackId needle, TypePackId haystack)
{ __builtin_trap() /* STUB: not implemented */; }


} // namespace Luau
