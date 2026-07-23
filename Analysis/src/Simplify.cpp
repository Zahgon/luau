// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/Simplify.h"

#include "Luau/BuiltinDefinitions.h"
#include "Luau/Clone.h"
#include "Luau/Common.h"
#include "Luau/DenseHash.h"
#include "Luau/RecursionCounter.h"
#include "Luau/Set.h"
#include "Luau/Type.h"
#include "Luau/TypeArena.h"
#include "Luau/TypeIds.h"
#include "Luau/TypePairHash.h"
#include "Luau/TypeUtils.h"

#include <algorithm>

LUAU_FASTFLAG(LuauSolverV2)
LUAU_DYNAMIC_FASTINTVARIABLE(LuauSimplificationComplexityLimit, 8)
LUAU_DYNAMIC_FASTINTVARIABLE(LuauTypeSimplificationIterationLimit, 128)

namespace Luau
{

using SimplifierSeenSet = Set<std::pair<TypeId, TypeId>, TypePairHash>;

struct TypeSimplifier
{
    NotNull<BuiltinTypes> builtinTypes;
    NotNull<TypeArena> arena;

    DenseHashSet<TypeId> blockedTypes{nullptr};

    int recursionDepth = 0;

    TypeId mkNegation(TypeId ty) const;

    TypeId intersectFromParts(TypeIds parts);

    TypeId intersectUnionWithType(TypeId left, TypeId right);

    TypeId intersectUnions(TypeId left, TypeId right);

    TypeId intersectNegatedUnion(TypeId left, TypeId right);

    TypeId intersectTypeWithNegation(TypeId left, TypeId right);

    TypeId intersectNegations(TypeId left, TypeId right);

    TypeId intersectIntersectionWithType(TypeId left, TypeId right);

    // Attempt to intersect the two types.  Does not recurse.  Does not handle
    // unions, intersections, or negations.
    std::optional<TypeId> basicIntersect(TypeId left, TypeId right);

    std::optional<TypeId> basicIntersectWithTruthy(TypeId target) const;

    std::optional<TypeId> basicIntersectWithFalsy(TypeId target) const;

    TypeId intersect(TypeId left, TypeId right);

    TypeId union_(TypeId left, TypeId right);

    TypeId simplify(TypeId ty);

    TypeId simplify(TypeId ty, DenseHashSet<TypeId>& seen);

    std::optional<TypeId> intersectOne(TypeId target, TypeId discriminant) const;

    std::optional<TypeId> subtractOne(TypeId target, TypeId discriminant) const;

    std::optional<Property> intersectProperty(const Property& target, const Property& discriminant, DenseHashSet<TypeId>& seen) const;

    std::optional<TypeId> intersectWithSimpleDiscriminant(TypeId target, TypeId discriminant, DenseHashSet<TypeId>& seen) const;

    std::optional<TypeId> intersectWithSimpleDiscriminant(TypeId target, TypeId discriminant) const;
};

// Match the exact type false|nil
static bool isFalsyType_DEPRECATED(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

// Match the exact type ~(false|nil)
bool isTruthyType_DEPRECATED(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

Relation flip(Relation rel)
{ __builtin_trap() /* STUB: not implemented */; }

// Given A & B, what is A & ~B?
Relation invert(Relation r)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isTypeVariable(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

Relation relate(TypeId left, TypeId right, SimplifierSeenSet& seen);

Relation relateTableToExternType(const TableType* table, const ExternType* cls, SimplifierSeenSet& seen)
{ __builtin_trap() /* STUB: not implemented */; }

/**
 * @return The relationship between the single property on the right and its corresponding property
 * in the left table.
 */
Relation relateTableToProp(const TableType* leftTable, const std::string& propName, const Property& rightProp, SimplifierSeenSet& seen)
{ __builtin_trap() /* STUB: not implemented */; }

Relation relateTables(const TableType* leftTable, const TableType* rightTable, SimplifierSeenSet& seen)
{ __builtin_trap() /* STUB: not implemented */; }

// A cheap and approximate subtype test
Relation relate(TypeId left, TypeId right, SimplifierSeenSet& seen)
{ __builtin_trap() /* STUB: not implemented */; }

// A cheap and approximate subtype test
Relation relate(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeSimplifier::mkNegation(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{

enum class Inhabited
{
    Yes,
    No
};

Inhabited intersectOneWithIntersection(TypeSimplifier& simplifier, TypeIds& source, TypeIds& dest, TypeId candidate)
{ __builtin_trap() /* STUB: not implemented */; }
} // namespace

TypeId TypeSimplifier::intersectFromParts(TypeIds parts)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeSimplifier::intersectUnionWithType(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeSimplifier::intersectUnions(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeSimplifier::intersectNegatedUnion(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeSimplifier::basicIntersectWithTruthy(TypeId target) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeSimplifier::basicIntersectWithFalsy(TypeId target) const
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeSimplifier::intersectTypeWithNegation(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeSimplifier::intersectNegations(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeSimplifier::intersectIntersectionWithType(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeSimplifier::basicIntersect(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeSimplifier::intersect(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeSimplifier::union_(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeSimplifier::simplify(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeSimplifier::simplify(TypeId ty, DenseHashSet<TypeId>& seen)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{

bool isSimpleDiscriminant(TypeId ty, DenseHashSet<TypeId>& seen)
{ __builtin_trap() /* STUB: not implemented */; }

/**
 * There are some types that are "simple", and thus easy to intersect against:
 * - The "truthy" (`~(false?)`) and "falsy" (`false?`) types are simple.
 * - Primitive types, singleton types, and extern types are simple
 * - Table types are simple if they have no indexer, and have a single property
 *   who's read and write types are also simple.
 * - Cyclic types are never simple.
 */
bool isSimpleDiscriminant(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace

std::optional<TypeId> TypeSimplifier::intersectOne(TypeId target, TypeId discriminant) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeSimplifier::subtractOne(TypeId target, TypeId discriminant) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Property> TypeSimplifier::intersectProperty(const Property& target, const Property& discriminant, DenseHashSet<TypeId>& seen) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeSimplifier::intersectWithSimpleDiscriminant(TypeId target, TypeId discriminant, DenseHashSet<TypeId>& seen) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeSimplifier::intersectWithSimpleDiscriminant(TypeId target, TypeId discriminant) const
{ __builtin_trap() /* STUB: not implemented */; }

SimplifyResult simplifyIntersection(NotNull<BuiltinTypes> builtinTypes, NotNull<TypeArena> arena, TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

SimplifyResult simplifyIntersection(NotNull<BuiltinTypes> builtinTypes, NotNull<TypeArena> arena, TypeIds parts)
{ __builtin_trap() /* STUB: not implemented */; }

SimplifyResult simplifyUnion(NotNull<BuiltinTypes> builtinTypes, NotNull<TypeArena> arena, TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }


std::optional<TypeId> intersectWithSimpleDiscriminant(
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<TypeArena> arena,
    TypeId target,
    TypeId discriminant
)
{ __builtin_trap() /* STUB: not implemented */; }


} // namespace Luau
