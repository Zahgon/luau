// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Unifier.h"

#include "Luau/Common.h"
#include "Luau/Instantiation.h"
#include "Luau/RecursionCounter.h"
#include "Luau/Scope.h"
#include "Luau/StringUtils.h"
#include "Luau/ToString.h"
#include "Luau/TypePack.h"
#include "Luau/TypeUtils.h"
#include "Luau/Type.h"
#include "Luau/VisitType.h"

#include <algorithm>

LUAU_FASTINT(LuauTypeInferTypePackLoopLimit)
LUAU_FASTFLAGVARIABLE(LuauInstantiateInSubtyping)
LUAU_FASTFLAGVARIABLE(LuauTransitiveSubtyping)
LUAU_FASTFLAGVARIABLE(LuauFixIndexerSubtypingOrdering)

namespace Luau
{

struct PromoteTypeLevels final : TypeOnceVisitor
{
    TxnLog& log;
    const TypeArena* typeArena = nullptr;
    TypeLevel minLevel;

    PromoteTypeLevels(TxnLog& log, const TypeArena* typeArena, TypeLevel minLevel)
        : TypeOnceVisitor("PromoteTypeLevels", /* skipBoundTypes */ false)
        , log(log)
        , typeArena(typeArena)
        , minLevel(minLevel)
    { __builtin_trap() /* STUB: not implemented */; }

    template<typename TID, typename T>
    void promote(TID ty, T* t)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FreeType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FunctionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TableType& ttv) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const FreeTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

static void promoteTypeLevels(TxnLog& log, const TypeArena* typeArena, TypeLevel minLevel, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void promoteTypeLevels(TxnLog& log, const TypeArena* typeArena, TypeLevel minLevel, TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

struct SkipCacheForType final : TypeOnceVisitor
{
    SkipCacheForType(const DenseHashMap<TypeId, bool>& skipCacheForType, const TypeArena* typeArena)
        : TypeOnceVisitor("SkipCacheForType", /* skipBoundTypes */ false)
        , skipCacheForType(skipCacheForType)
        , typeArena(typeArena)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const FreeType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const BoundType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const GenericType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const BlockedType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const PendingExpansionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TableType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const FreeTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const BoundTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const GenericTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const BlockedTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }

    const DenseHashMap<TypeId, bool>& skipCacheForType;
    const TypeArena* typeArena = nullptr;
    bool result = false;
};

bool Widen::isDirty(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool Widen::isDirty(TypePackId)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Widen::clean(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId Widen::clean(TypePackId)
{ __builtin_trap() /* STUB: not implemented */; }

bool Widen::ignoreChildren(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Widen::operator()(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId Widen::operator()(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeError> hasUnificationTooComplex(const ErrorVec& errors)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeError> hasCountMismatch(const ErrorVec& errors)
{ __builtin_trap() /* STUB: not implemented */; }

// Used for tagged union matching heuristic, returns first singleton type field
static std::optional<std::pair<Luau::Name, const SingletonType*>> getTableMatchTag(TypeId type)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename TY_A, typename TY_B>
static bool subsumes(TY_A* left, TY_B* right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeMismatch::Context Unifier::mismatchContext()
{ __builtin_trap() /* STUB: not implemented */; }

Unifier::Unifier(NotNull<Normalizer> normalizer, NotNull<Scope> scope, const Location& location, Variance variance, TxnLog* parentLog)
    : types(normalizer->arena)
    , builtinTypes(normalizer->builtinTypes)
    , normalizer(normalizer)
    , scope(scope)
    , log(parentLog)
    , location(location)
    , variance(variance)
    , sharedState(*normalizer->sharedState)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnify(TypeId subTy, TypeId superTy, bool isFunctionCall, bool isIntersection, const LiteralProperties* literalProperties)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isBlocked(const TxnLog& log, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isBlocked(const TxnLog& log, TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnify_(TypeId subTy, TypeId superTy, bool isFunctionCall, bool isIntersection, const LiteralProperties* literalProperties)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyUnionWithType(TypeId subTy, const UnionType* subUnion, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyTypeWithUnion(TypeId subTy, TypeId superTy, const UnionType* uv, bool cacheEnabled, bool isFunctionCall)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyTypeWithIntersection(TypeId subTy, TypeId superTy, const IntersectionType* uv)
{ __builtin_trap() /* STUB: not implemented */; }

struct NegationTypeFinder : TypeOnceVisitor
{
    bool found = false;

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const NegationType&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

void Unifier::tryUnifyIntersectionWithType(TypeId subTy, const IntersectionType* uv, TypeId superTy, bool cacheEnabled, bool isFunctionCall)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyNormalizedTypes(
    TypeId subTy,
    TypeId superTy,
    const NormalizedType& subNorm,
    const NormalizedType& superNorm,
    std::string reason,
    std::optional<TypeError> error
)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId Unifier::tryApplyOverloadedFunction(TypeId function, const NormalizedFunctionType& overloads, TypePackId args)
{ __builtin_trap() /* STUB: not implemented */; }

bool Unifier::canCacheResult(TypeId subTy, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::cacheResult(TypeId subTy, TypeId superTy, size_t prevErrorCount)
{ __builtin_trap() /* STUB: not implemented */; }

struct WeirdIter
{
    TypePackId packId;
    TxnLog& log;
    TypePack* pack;
    size_t index;
    bool growing;
    TypeLevel level;
    Scope* scope = nullptr;

    WeirdIter(TypePackId packId, TxnLog& log)
        : packId(packId)
        , log(log)
        , pack(log.getMutable<TypePack>(packId))
        , index(0)
        , growing(false)
    { __builtin_trap() /* STUB: not implemented */; }

    WeirdIter(const WeirdIter&) = default;

    TypeId& operator*()
    { __builtin_trap() /* STUB: not implemented */; }

    bool good() const
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypePackId> tail() const
    { __builtin_trap() /* STUB: not implemented */; }

    bool advance()
    { __builtin_trap() /* STUB: not implemented */; }

    bool canGrow() const
    { __builtin_trap() /* STUB: not implemented */; }

    void grow(TypePackId newTail)
    { __builtin_trap() /* STUB: not implemented */; }

    void pushType(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }
};

ErrorVec Unifier::canUnify(TypeId subTy, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

ErrorVec Unifier::canUnify(TypePackId subTy, TypePackId superTy, bool isFunctionCall)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnify(TypePackId subTp, TypePackId superTp, bool isFunctionCall)
{ __builtin_trap() /* STUB: not implemented */; }

/*
 * This is quite tricky: we are walking two rope-like structures and unifying corresponding elements.
 * If one is longer than the other, but the short end is free, we grow it to the required length.
 */
void Unifier::tryUnify_(TypePackId subTp, TypePackId superTp, bool isFunctionCall)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyPrimitives(TypeId subTy, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifySingletons(TypeId subTy, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyFunctions(TypeId subTy, TypeId superTy, bool isFunctionCall)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{

struct Resetter
{
    explicit Resetter(Variance* variance)
        : oldValue(*variance)
        , variance(variance)
    { __builtin_trap() /* STUB: not implemented */; }

    Variance oldValue;
    Variance* variance;

    ~Resetter()
    { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace

void Unifier::tryUnifyTables(TypeId subTy, TypeId superTy, bool isIntersection, const LiteralProperties* literalProperties)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyScalarShape(TypeId subTy, TypeId superTy, bool reversed)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Unifier::deeplyOptional(TypeId ty, std::unordered_map<TypeId, TypeId> seen)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyWithMetatable(TypeId subTy, TypeId superTy, bool reversed)
{ __builtin_trap() /* STUB: not implemented */; }

// Extern type unification is almost, but not quite symmetrical.  We use the 'reversed' boolean to indicate which scenario we are evaluating.
void Unifier::tryUnifyWithExternType(TypeId subTy, TypeId superTy, bool reversed)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyNegations(TypeId subTy, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

static void queueTypePack(std::vector<TypeId>& queue, DenseHashSet<TypePackId>& seenTypePacks, Unifier& state, TypePackId a, TypePackId anyTypePack)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyVariadics(TypePackId subTp, TypePackId superTp, bool reversed, int subOffset)
{ __builtin_trap() /* STUB: not implemented */; }

static void tryUnifyWithAny(
    std::vector<TypeId>& queue,
    Unifier& state,
    DenseHashSet<TypeId>& seen,
    DenseHashSet<TypePackId>& seenTypePacks,
    const TypeArena* typeArena,
    TypeId anyType,
    TypePackId anyTypePack
)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyWithAny(TypeId subTy, TypeId anyTy)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::tryUnifyWithAny(TypePackId subTy, TypePackId anyTp)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> Unifier::findTablePropertyRespectingMeta(TypeId lhsType, Name name)
{ __builtin_trap() /* STUB: not implemented */; }

TxnLog Unifier::combineLogsIntoUnion(std::vector<TxnLog> logs)
{ __builtin_trap() /* STUB: not implemented */; }

bool Unifier::occursCheck(TypeId needle, TypeId haystack, bool reversed)
{ __builtin_trap() /* STUB: not implemented */; }

bool Unifier::occursCheck(DenseHashSet<TypeId>& seen, TypeId needle, TypeId haystack)
{ __builtin_trap() /* STUB: not implemented */; }

bool Unifier::occursCheck(TypePackId needle, TypePackId haystack, bool reversed)
{ __builtin_trap() /* STUB: not implemented */; }

bool Unifier::occursCheck(DenseHashSet<TypePackId>& seen, TypePackId needle, TypePackId haystack)
{ __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<Unifier> Unifier::makeChildUnifier()
{ __builtin_trap() /* STUB: not implemented */; }

// A utility function that appends the given error to the unifier's error log.
// This allows setting a breakpoint wherever the unifier reports an error.
//
// Note: report error accepts its arguments by value intentionally to reduce the stack usage of functions which call `reportError`.
void Unifier::reportError(Location location, TypeErrorData data)
{ __builtin_trap() /* STUB: not implemented */; }

// A utility function that appends the given error to the unifier's error log.
// This allows setting a breakpoint wherever the unifier reports an error.
//
// Note: to conserve stack space in calling functions it is generally preferred to call `Unifier::reportError(Location location, TypeErrorData data)`
// instead of this method.
void Unifier::reportError(TypeError err)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::checkChildUnifierTypeMismatch(const ErrorVec& innerErrors, TypeId wantedType, TypeId givenType)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::checkChildUnifierTypeMismatch(const ErrorVec& innerErrors, const std::string& prop, TypeId wantedType, TypeId givenType)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::ice(const std::string& message, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

void Unifier::ice(const std::string& message)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
