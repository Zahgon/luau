// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/Unifier2.h"

#include "Luau/Instantiation.h"
#include "Luau/Instantiation2.h"
#include "Luau/Scope.h"
#include "Luau/Simplify.h"
#include "Luau/Type.h"
#include "Luau/TypeArena.h"
#include "Luau/TypeCheckLimits.h"
#include "Luau/TypeFunction.h"
#include "Luau/TypeFwd.h"
#include "Luau/TypePack.h"
#include "Luau/TypeUtils.h"
#include "Luau/VisitType.h"

#include <algorithm>
#include <optional>

LUAU_FASTINT(LuauTypeInferIterationLimit)
LUAU_FASTINT(LuauTypeInferRecursionLimit)

LUAU_DYNAMIC_FASTINTVARIABLE(LuauUnifierRecursionLimit, 100)

LUAU_FASTFLAGVARIABLE(LuauLimitUnificationRecursion)
LUAU_FASTFLAGVARIABLE(LuauPropagateFreeTypesIntoUnionAndIntersectionBounds)
LUAU_FASTFLAG(LuauHigherOrderGenericInference)

namespace Luau
{

static bool isOptionalOrFree(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

static bool areCompatible(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

// returns `true` if `ty` is irresolvable and should be added to `incompleteSubtypes`.
static bool isIrresolvable(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

// returns `true` if `tp` is irresolvable and should be added to `incompleteSubtypes`.
static bool isIrresolvable(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

Unifier2::Unifier2(NotNull<TypeArena> arena, NotNull<BuiltinTypes> builtinTypes, NotNull<Scope> scope, NotNull<InternalErrorReporter> ice)
    : arena(arena)
    , builtinTypes(builtinTypes)
    , scope(scope)
    , ice(ice)
    , limits(TypeCheckLimits{}) // TODO: typecheck limits in unifier2
    , recursionLimit(DFInt::LuauUnifierRecursionLimit)
    , uninhabitedTypeFunctions(nullptr)
{ __builtin_trap() /* STUB: not implemented */; }

Unifier2::Unifier2(
    NotNull<TypeArena> arena,
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<Scope> scope,
    NotNull<InternalErrorReporter> ice,
    DenseHashSet<const void*>* uninhabitedTypeFunctions
)
    : arena(arena)
    , builtinTypes(builtinTypes)
    , scope(scope)
    , ice(ice)
    , limits(TypeCheckLimits{}) // TODO: typecheck limits in unifier2
    , recursionLimit(DFInt::LuauUnifierRecursionLimit)
    , uninhabitedTypeFunctions(uninhabitedTypeFunctions)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify(TypeId subTy, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify(TypePackId subTp, TypePackId superTp)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(TypeId subTy, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

template TypeId Unifier2::instantiateWithBoundTypes(TypeId ty);
template TypePackId Unifier2::instantiateWithBoundTypes(TypePackId ty);

template<typename TID>
TID Unifier2::instantiateWithBoundTypes(TID ty)
{ __builtin_trap() /* STUB: not implemented */; }

// If superTy is a function and subTy already has a
// potentially-compatible function in its upper bound, we assume that
// the function is not overloaded and attempt to combine superTy into
// subTy's existing function bound.
UnifyResult Unifier2::unifyFreeWithType(TypeId subTy, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(TypeId subTy, const FunctionType* superFn)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(const UnionType* subUnion, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(TypeId subTy, const UnionType* superUnion)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(const IntersectionType* subIntersection, TypeId superTy)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(TypeId subTy, const IntersectionType* superIntersection)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(TableType* subTable, const TableType* superTable)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(const MetatableType* subMetatable, const MetatableType* superMetatable)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(const AnyType* subAny, const FunctionType* superFn)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(const FunctionType* subFn, const AnyType* superAny)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(const AnyType* subAny, const TableType* superTable)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(const TableType* subTable, const AnyType* superAny)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(const MetatableType* subMetatable, const AnyType*)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(const AnyType*, const MetatableType* superMetatable)
{ __builtin_trap() /* STUB: not implemented */; }

UnifyResult Unifier2::unify_(TypePackId subTp, TypePackId superTp)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Unifier2::mkUnion(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Unifier2::mkIntersection(TypeId left, TypeId right)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Unifier2::freshType(NotNull<Scope> scope, Polarity polarity)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId Unifier2::freshTypePack(NotNull<Scope> scope, Polarity polarity)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
