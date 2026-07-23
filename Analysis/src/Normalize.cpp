// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/Normalize.h"
#include "Luau/ToString.h"

#include <algorithm>

#include "Luau/Common.h"
#include "Luau/RecursionCounter.h"
#include "Luau/Set.h"
#include "Luau/Simplify.h"
#include "Luau/Subtyping.h"
#include "Luau/Type.h"
#include "Luau/TypeFwd.h"
#include "Luau/TypeUtils.h"
#include "Luau/Unifier.h"

LUAU_FASTFLAGVARIABLE(DebugLuauCheckNormalizeInvariant)

LUAU_FASTINTVARIABLE(LuauNormalizeCacheLimit, 100000)
LUAU_FASTFLAG(LuauSolverV2)
LUAU_FASTFLAG(LuauReadOnlyIndexers)
LUAU_FASTINTVARIABLE(LuauNormalizerInitialFuel, 3000)
LUAU_FASTFLAG(LuauIntegerType2)

namespace Luau
{

static bool shouldEarlyExit(NormalizationResult res)
{ __builtin_trap() /* STUB: not implemented */; }

class NormalizerHitLimits : public std::exception
{
};

struct FuelInitializer
{
    NotNull<Normalizer> normalizer;
    bool initializedFuel;

    explicit FuelInitializer(NotNull<Normalizer> normalizer)
        : normalizer(normalizer)
        , initializedFuel(normalizer->initializeFuel())
    { __builtin_trap() /* STUB: not implemented */; }

    FuelInitializer(const FuelInitializer& rhs) = delete;

    FuelInitializer& operator=(const FuelInitializer&) = delete;

    ~FuelInitializer()
    { __builtin_trap() /* STUB: not implemented */; }
};

NormalizedStringType::NormalizedStringType() { __builtin_trap() /* STUB: not implemented */; }

NormalizedStringType::NormalizedStringType(bool isCofinite, std::map<std::string, TypeId> singletons)
    : isCofinite(isCofinite)
    , singletons(std::move(singletons))
{ __builtin_trap() /* STUB: not implemented */; }

void NormalizedStringType::resetToString()
{ __builtin_trap() /* STUB: not implemented */; }

void NormalizedStringType::resetToNever()
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedStringType::isNever() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedStringType::isString() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedStringType::isUnion() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedStringType::isIntersection() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedStringType::includes(const std::string& str) const
{ __builtin_trap() /* STUB: not implemented */; }

const NormalizedStringType NormalizedStringType::never;

bool isSubtype(const NormalizedStringType& subStr, const NormalizedStringType& superStr)
{ __builtin_trap() /* STUB: not implemented */; }

void NormalizedExternType::pushPair(TypeId ty, TypeIds negations)
{ __builtin_trap() /* STUB: not implemented */; }

void NormalizedExternType::resetToNever()
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedExternType::isNever() const
{ __builtin_trap() /* STUB: not implemented */; }

void NormalizedFunctionType::resetToTop()
{ __builtin_trap() /* STUB: not implemented */; }

void NormalizedFunctionType::resetToNever()
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedFunctionType::isNever() const
{ __builtin_trap() /* STUB: not implemented */; }

NormalizedType::NormalizedType(NotNull<BuiltinTypes> builtinTypes)
    : builtinTypes(builtinTypes)
    , tops(builtinTypes->neverType)
    , booleans(builtinTypes->neverType)
    , errors(builtinTypes->neverType)
    , nils(builtinTypes->neverType)
    , numbers(builtinTypes->neverType)
    , integers(builtinTypes->neverType)
    , strings{NormalizedStringType::never}
    , threads(builtinTypes->neverType)
    , buffers(builtinTypes->neverType)
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::isUnknown() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::isExactlyNumber() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::isSubtypeOfString() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::isSubtypeOfBooleans() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::shouldSuppressErrors() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasTopTable() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasTops() const
{ __builtin_trap() /* STUB: not implemented */; }


bool NormalizedType::hasBooleans() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasExternTypes() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasErrors() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasNils() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasNumbers() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasIntegers() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasStrings() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasThreads() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasBuffers() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasTables() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasFunctions() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::hasTyvars() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::isFalsy() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::isTruthy() const
{ __builtin_trap() /* STUB: not implemented */; }

bool NormalizedType::isNil() const
{ __builtin_trap() /* STUB: not implemented */; }

static bool isShallowInhabited(const NormalizedType& norm)
{ __builtin_trap() /* STUB: not implemented */; }

NormalizationResult Normalizer::isInhabited(const NormalizedType* norm)
{ __builtin_trap() /* STUB: not implemented */; }

NormalizationResult Normalizer::isInhabited(const NormalizedType* norm, Set<TypeId>& seen)
{ __builtin_trap() /* STUB: not implemented */; }

NormalizationResult Normalizer::isInhabited(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

NormalizationResult Normalizer::isInhabited(TypeId ty, Set<TypeId>& seen)
{ __builtin_trap() /* STUB: not implemented */; }

NormalizationResult Normalizer::isIntersectionInhabited(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

NormalizationResult Normalizer::isIntersectionInhabited(TypeId left, TypeId right, SeenTablePropPairs& seenTablePropPairs, Set<TypeId>& seenSet)
{ __builtin_trap() /* STUB: not implemented */; }

static int tyvarIndex(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isTop(NotNull<BuiltinTypes> builtinTypes, const NormalizedExternType& externTypes)
{ __builtin_trap() /* STUB: not implemented */; }

static void resetToTop(NotNull<BuiltinTypes> builtinTypes, NormalizedExternType& externTypes)
{ __builtin_trap() /* STUB: not implemented */; }

#ifdef LUAU_ASSERTENABLED

static bool isNormalizedTop(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isNormalizedBoolean(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isNormalizedError(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isNormalizedNil(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isNormalizedNumber(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isNormalizedInteger(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isNormalizedString(const NormalizedStringType& ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isNormalizedThread(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isNormalizedBuffer(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool areNormalizedFunctions(const NormalizedFunctionType& tys)
{ __builtin_trap() /* STUB: not implemented */; }

static bool areNormalizedTables(const TypeIds& tys)
{ __builtin_trap() /* STUB: not implemented */; }

static bool areNormalizedExternTypes(const NormalizedExternType& tys)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isPlainTyvar(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isNormalizedTyvar(const NormalizedTyvars& tyvars)
{ __builtin_trap() /* STUB: not implemented */; }

#endif // LUAU_ASSERTENABLED

static void assertInvariant(const NormalizedType& norm)
{ __builtin_trap() /* STUB: not implemented */; }

Normalizer::Normalizer(
    TypeArena* arena,
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<UnifierSharedState> sharedState,
    SolverMode solverMode,
    bool cacheInhabitance
)
    : arena(arena)
    , builtinTypes(builtinTypes)
    , sharedState(sharedState)
    , cacheInhabitance(cacheInhabitance)
    , solverMode(solverMode)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isCacheable(TypeId ty, Set<TypeId>& seen);

static bool isCacheable(TypePackId tp, Set<TypeId>& seen)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isCacheable(TypeId ty, Set<TypeId>& seen)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isCacheable(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<const NormalizedType> Normalizer::normalize(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

NormalizationResult Normalizer::normalizeIntersections(
    const std::vector<TypeId>& intersections,
    NormalizedType& outType,
    SeenTablePropPairs& seenTablePropPairs,
    Set<TypeId>& seenSet
)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::clearNormal(NormalizedType& norm)
{ __builtin_trap() /* STUB: not implemented */; }

// ------- Cached TypeIds
const TypeIds* Normalizer::cacheTypeIds(TypeIds tys)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Normalizer::unionType(TypeId here, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Normalizer::intersectionType(TypeId here, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::clearCaches()
{ __builtin_trap() /* STUB: not implemented */; }

// ------- Normalizing unions
TypeId Normalizer::unionOfTops(TypeId here, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Normalizer::unionOfBools(TypeId here, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::unionExternTypesWithExternType(TypeIds& heres, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::unionExternTypes(TypeIds& heres, const TypeIds& theres)
{ __builtin_trap() /* STUB: not implemented */; }

static bool isSubclass(TypeId test, TypeId parent)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::unionExternTypesWithExternType(NormalizedExternType& heres, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::unionExternTypes(NormalizedExternType& heres, const NormalizedExternType& theres)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::unionStrings(NormalizedStringType& here, const NormalizedStringType& there)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> Normalizer::unionOfTypePacks(TypePackId here, TypePackId there)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> Normalizer::unionOfFunctions(TypeId here, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::unionFunctions(NormalizedFunctionType& heres, const NormalizedFunctionType& theres)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::unionFunctionsWithFunction(NormalizedFunctionType& heres, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::unionTablesWithTable(TypeIds& heres, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::unionTables(TypeIds& heres, const TypeIds& theres)
{ __builtin_trap() /* STUB: not implemented */; }

// So why `ignoreSmallerTyvars`?
//
// First up, what it does... Every tyvar has an index, and this parameter says to ignore
// any tyvars in `there` if their index is less than or equal to the parameter.
// The parameter is always greater than any tyvars mentioned in here, so the result is
// a lower bound on any tyvars in `here.tyvars`.
//
// This is used to maintain in invariant, which is that in any tyvar `X&T`, any any tyvar
// `Y&U` in `T`, the index of `X` is less than the index of `Y`. This is an implementation
// of *ordered decision diagrams* (https://en.wikipedia.org/wiki/Binary_decision_diagram#Variable_ordering)
// which are a compression technique used to save memory usage when representing boolean formulae.
//
// The idea is that if you have an out-of-order decision diagram
// like `Z&(X|Y)`, to re-order it in this case to `(X&Z)|(Y&Z)`.
// The hope is that by imposing a global order, there's a higher chance of sharing opportunities,
// and hence reduced memory.
//
// And yes, this is essentially a SAT solver hidden inside a typechecker.
// That's what you get for having a type system with generics, intersection and union types.
NormalizationResult Normalizer::unionNormals(NormalizedType& here, const NormalizedType& there, int ignoreSmallerTyvars)
{ __builtin_trap() /* STUB: not implemented */; }

bool Normalizer::withinResourceLimits()
{ __builtin_trap() /* STUB: not implemented */; }

bool Normalizer::useNewLuauSolver() const
{ __builtin_trap() /* STUB: not implemented */; }

NormalizationResult Normalizer::intersectNormalWithNegationTy(TypeId toNegate, NormalizedType& intersect)
{ __builtin_trap() /* STUB: not implemented */; }

// See above for an explanation of `ignoreSmallerTyvars`.
NormalizationResult Normalizer::unionNormalWithTy(
    NormalizedType& here,
    TypeId there,
    SeenTablePropPairs& seenTablePropPairs,
    Set<TypeId>& seenSetTypes,
    int ignoreSmallerTyvars
)
{ __builtin_trap() /* STUB: not implemented */; }

// ------- Negations

std::optional<NormalizedType> Normalizer::negateNormal(const NormalizedType& here)
{ __builtin_trap() /* STUB: not implemented */; }

TypeIds Normalizer::negateAll(const TypeIds& theres)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Normalizer::negate(TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::subtractPrimitive(NormalizedType& here, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::subtractSingleton(NormalizedType& here, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

// ------- Normalizing intersections
TypeId Normalizer::intersectionOfTops(TypeId here, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Normalizer::intersectionOfBools(TypeId here, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::intersectExternTypes(NormalizedExternType& heres, const NormalizedExternType& theres)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::intersectExternTypesWithExternType(NormalizedExternType& heres, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::intersectExternTypesWithShape(NormalizedExternType& heres, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::intersectStrings(NormalizedStringType& here, const NormalizedStringType& there)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> Normalizer::intersectionOfTypePacks(TypePackId here, TypePackId there)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> Normalizer::intersectionOfTypePacks_INTERNAL(TypePackId here, TypePackId there)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> Normalizer::intersectionOfTables(TypeId here, TypeId there, SeenTablePropPairs& seenTablePropPairs, Set<TypeId>& seenSet)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::intersectTablesWithTable(TypeIds& heres, TypeId there, SeenTablePropPairs& seenTablePropPairs, Set<TypeId>& seenSetTypes)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::intersectTables(TypeIds& heres, const TypeIds& theres)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> Normalizer::intersectionOfFunctions(TypeId here, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> Normalizer::unionSaturatedFunctions(TypeId here, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::intersectFunctionsWithFunction(NormalizedFunctionType& heres, TypeId there)
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::intersectFunctions(NormalizedFunctionType& heres, const NormalizedFunctionType& theres)
{ __builtin_trap() /* STUB: not implemented */; }

NormalizationResult Normalizer::intersectTyvarsWithTy(
    NormalizedTyvars& here,
    TypeId there,
    SeenTablePropPairs& seenTablePropPairs,
    Set<TypeId>& seenSetTypes
)
{ __builtin_trap() /* STUB: not implemented */; }

// See above for an explanation of `ignoreSmallerTyvars`.
NormalizationResult Normalizer::intersectNormals(NormalizedType& here, const NormalizedType& there, int ignoreSmallerTyvars)
{ __builtin_trap() /* STUB: not implemented */; }

NormalizationResult Normalizer::intersectNormalWithTy(
    NormalizedType& here,
    TypeId there,
    SeenTablePropPairs& seenTablePropPairs,
    Set<TypeId>& seenSetTypes
)
{ __builtin_trap() /* STUB: not implemented */; }

void makeTableShared(TypeId ty, DenseHashSet<TypeId>& seen)
{ __builtin_trap() /* STUB: not implemented */; }

void makeTableShared(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

// -------- Convert back from a normalized type to a type
TypeId Normalizer::typeFromNormal(const NormalizedType& norm)
{ __builtin_trap() /* STUB: not implemented */; }

bool Normalizer::initializeFuel()
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::clearFuel()
{ __builtin_trap() /* STUB: not implemented */; }

void Normalizer::consumeFuel()
{ __builtin_trap() /* STUB: not implemented */; }

bool isSubtype(
    TypeId subTy,
    TypeId superTy,
    NotNull<TypeArena> arena,
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<Scope> scope,
    NotNull<Normalizer> normalizer,
    NotNull<TypeFunctionRuntime> typeFunctionRuntime,
    NotNull<InternalErrorReporter> reporter
)
{ __builtin_trap() /* STUB: not implemented */; }


} // namespace Luau
