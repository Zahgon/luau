// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Instantiation.h"

#include "Luau/Clone.h"
#include "Luau/Common.h"
#include "Luau/Instantiation2.h" // including for `Replacer` which was stolen since it will be kept in the new solver
#include "Luau/ToString.h"
#include "Luau/TxnLog.h"
#include "Luau/TypeArena.h"
#include "Luau/TypeCheckLimits.h"

#include <algorithm>

LUAU_FASTFLAG(LuauSolverV2)
LUAU_FASTFLAGVARIABLE(LuauReplacerIsSolverAgnostic)
LUAU_FASTFLAGVARIABLE(LuauInstantiationUsesPolarity)

namespace Luau
{

void Instantiation::resetState(const TxnLog* log, TypeArena* arena, NotNull<BuiltinTypes> builtinTypes, TypeLevel level, Scope* scope)
{ __builtin_trap() /* STUB: not implemented */; }

bool Instantiation::isDirty(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool Instantiation::isDirty(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

bool Instantiation::ignoreChildren(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Instantiation::clean(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId Instantiation::clean(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void ReplaceGenerics::resetState(
    const TxnLog* log,
    TypeArena* arena,
    NotNull<BuiltinTypes> builtinTypes,
    TypeLevel level,
    Scope* scope,
    const std::vector<TypeId>& generics,
    const std::vector<TypePackId>& genericPacks
)
{ __builtin_trap() /* STUB: not implemented */; }

bool ReplaceGenerics::ignoreChildren(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool ReplaceGenerics::isDirty(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool ReplaceGenerics::isDirty(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId ReplaceGenerics::clean(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId ReplaceGenerics::clean(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> instantiate(
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<TypeArena> arena,
    NotNull<TypeCheckLimits> limits,
    NotNull<Scope> scope,
    TypeId ty
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
