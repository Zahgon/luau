// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/Generalization.h"

#include "Luau/Common.h"
#include "Luau/DenseHash.h"
#include "Luau/InsertionOrderedMap.h"
#include "Luau/OrderedSet.h"
#include "Luau/Polarity.h"
#include "Luau/Scope.h"
#include "Luau/ToString.h"
#include "Luau/Type.h"
#include "Luau/TypeArena.h"
#include "Luau/TypeIds.h"
#include "Luau/TypePack.h"
#include "Luau/TypeUtils.h"
#include "Luau/VisitType.h"

LUAU_FASTINTVARIABLE(LuauGenericCounterMaxDepth, 15)
LUAU_FASTINTVARIABLE(LuauGenericCounterMaxSteps, 1500)
LUAU_FASTFLAGVARIABLE(LuauCollapseDirectBoundCycles)

namespace Luau
{

struct FreeTypeSearcher : TypeVisitor
{
    NotNull<Scope> scope;
    NotNull<DenseHashSet<TypeId>> cachedTypes;

    explicit FreeTypeSearcher(NotNull<Scope> scope, NotNull<DenseHashSet<TypeId>> cachedTypes)
        : TypeVisitor("FreeTypeSearcher", /* skipBoundTypes */ true)
        , scope(scope)
        , cachedTypes(cachedTypes)
    { __builtin_trap() /* STUB: not implemented */; }

    bool isWithinFunction = false;
    Polarity polarity = Polarity::Positive;

    void flip()
    { __builtin_trap() /* STUB: not implemented */; }

    DenseHashSet<const void*> seenPositive{nullptr};
    DenseHashSet<const void*> seenNegative{nullptr};

    bool seenWithCurrentPolarity(const void* ty)
    { __builtin_trap() /* STUB: not implemented */; }

    DenseHashMap<const void*, size_t> negativeTypes{0};
    DenseHashMap<const void*, size_t> positiveTypes{0};

    InsertionOrderedMap<TypeId, GeneralizationParams<TypeId>> types;
    InsertionOrderedMap<TypePackId, GeneralizationParams<TypePackId>> typePacks;

    OrderedSet<TypeId> unsealedTables;

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FreeType& ft) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TableType& tt) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FunctionType& ft) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const FreeTypePack& ftp) override
    { __builtin_trap() /* STUB: not implemented */; }
};

// We keep a running set of types that will not change under generalization and
// only have outgoing references to types that are the same.  We use this to
// short circuit generalization.  It improves performance quite a lot.
//
// We do this by tracing through the type and searching for types that are
// uncacheable. If a type has a reference to an uncacheable type, it is itself
// uncacheable.
//
// If a type has no outbound references to uncacheable types, we add it to the
// cache.
struct TypeCacher : TypeOnceVisitor
{
    NotNull<DenseHashSet<TypeId>> cachedTypes;

    DenseHashSet<TypeId> uncacheable{nullptr};
    DenseHashSet<TypePackId> uncacheablePacks{nullptr};

    explicit TypeCacher(NotNull<DenseHashSet<TypeId>> cachedTypes)
        : TypeOnceVisitor("TypeCacher", /* skipBoundTypes */ true)
        , cachedTypes(cachedTypes)
    { __builtin_trap() /* STUB: not implemented */; }

    void cache(TypeId ty) const
    { __builtin_trap() /* STUB: not implemented */; }

    bool isCached(TypeId ty) const
    { __builtin_trap() /* STUB: not implemented */; }

    void markUncacheable(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    void markUncacheable(TypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

    bool isUncacheable(TypeId ty) const
    { __builtin_trap() /* STUB: not implemented */; }

    bool isUncacheable(TypePackId tp) const
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FreeType& ft) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const GenericType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ErrorType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const PrimitiveType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const SingletonType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const BlockedType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const PendingExpansionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FunctionType& ft) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TableType& tt) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const MetatableType& mtv) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const AnyType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const NoRefineType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const UnionType& ut) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const IntersectionType& it) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const UnknownType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const NeverType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const NegationType& nt) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TypeFunctionInstanceType& tfit) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const FreeTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const GenericTypePack& gtp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const ErrorTypePack& etp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const VariadicTypePack& vtp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const BlockedTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const TypeFunctionInstanceTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const BoundTypePack& btp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const TypePack& typ) override
    { __builtin_trap() /* STUB: not implemented */; }
};

namespace
{

struct TypeRemover
{
    NotNull<BuiltinTypes> builtinTypes;
    NotNull<TypeArena> arena;

    TypeId needle;
    DenseHashSet<TypeId> seen{nullptr};

    void process(TypeId item)
    { __builtin_trap() /* STUB: not implemented */; }
};

void removeType(NotNull<TypeArena> arena, NotNull<BuiltinTypes> builtinTypes, TypeId haystack, TypeId needle)
{ __builtin_trap() /* STUB: not implemented */; }

struct FreeTypeFinder : TypeOnceVisitor
{
    NotNull<TypeArena> arena;
    TypeIds freeTys;

    explicit FreeTypeFinder(NotNull<TypeArena> arena)
        : TypeOnceVisitor("FreeTypeFinder", /*skipBoundTypes*/ true)
        , arena(arena)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FreeType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TableType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const MetatableType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FunctionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

TypeId getDirectFreeNeighbor(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void collapseInvariantFreeType(NotNull<TypeArena> arena, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }


// Walk direct free-type bounds starting from `startTy`.  If a cycle is
// reachable, collapse every member into one representative free type whose
// bounds are the union of every member's external lower bound and the
// intersection of every member's external upper bound.  Cycle self-references
// (whether direct or nested in unions/intersections) are stripped from those
// bounds.
//
// A "direct bound" means A.lowerBound or A.upperBound IS another free type
// (not nested inside a union/intersection/table/function).  Cycles formed by
// direct bounds (A->B->...->A) are the only cycles this helper detects;
// non-cycling chains are left alone.
//
// Returns true if any types were collapsed.
bool collapseDirectBoundCycleAt(NotNull<TypeArena> arena, NotNull<BuiltinTypes> builtinTypes, TypeId startTy)
{ __builtin_trap() /* STUB: not implemented */; }

// Batch pre-pass: collapse direct-bound cycles among the free types in the
// generalization frontier.  Iteration order does not matter -- once a cycle
// has been collapsed, subsequent walks from any member terminate immediately
// because the type is no longer free (it has been bound to the rep) or
// because the rep's bounds no longer reference cycle members.
void collapseFreeTypeCycles(
    NotNull<TypeArena> arena,
    NotNull<BuiltinTypes> builtinTypes,
    const InsertionOrderedMap<TypeId, GeneralizationParams<TypeId>>& freeTypes
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace


GeneralizationResult<TypeId> generalizeType(
    NotNull<TypeArena> arena,
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<Scope> scope,
    TypeId freeTy,
    const GeneralizationParams<TypeId>& params
)
{ __builtin_trap() /* STUB: not implemented */; }

GeneralizationResult<TypePackId> generalizeTypePack(
    NotNull<TypeArena> arena,
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<Scope> scope,
    TypePackId tp,
    const GeneralizationParams<TypePackId>& params
)
{ __builtin_trap() /* STUB: not implemented */; }

void sealTable(NotNull<Scope> scope, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> generalize(
    NotNull<TypeArena> arena,
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<Scope> scope,
    NotNull<DenseHashSet<TypeId>> cachedTypes,
    TypeId ty,
    std::optional<TypeId> generalizationTarget
)
{ __builtin_trap() /* STUB: not implemented */; }

struct GenericCounter : TypeVisitor
{
    struct CounterState
    {
        size_t count = 0;
        Polarity polarity = Polarity::None;
    };

    // This traversal does need to walk into types multiple times because we
    // care about generics that are only referred to once. If a type is present
    // more than once, however, we don't care exactly how many times, so we also
    // track counts in our "seen set."
    DenseHashMap<TypeId, size_t> seenCounts{nullptr};

    NotNull<DenseHashSet<TypeId>> cachedTypes;
    DenseHashMap<TypeId, CounterState> generics{nullptr};
    DenseHashMap<TypePackId, CounterState> genericPacks{nullptr};

    Polarity polarity = Polarity::Positive;

    int steps = 0;
    bool hitLimits = false;

    explicit GenericCounter(NotNull<DenseHashSet<TypeId>> cachedTypes)
        : TypeVisitor("GenericCounter", /* skipBoundTypes */ true)
        , cachedTypes(cachedTypes)
    { __builtin_trap() /* STUB: not implemented */; }

    void checkLimits()
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }


    bool visit(TypeId ty, const FunctionType& ft) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TableType& tt) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const GenericType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const GenericTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

void pruneUnnecessaryGenerics(
    NotNull<TypeArena> arena,
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<Scope> scope,
    NotNull<DenseHashSet<TypeId>> cachedTypes,
    TypeId ty
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
