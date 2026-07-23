// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Common.h"
#include "Luau/Polarity.h"
#include "Luau/Scope.h"
#include "Luau/Instantiation2.h"

LUAU_FASTFLAGVARIABLE(LuauHigherOrderGenericInference)

namespace Luau
{

Replacer::Replacer(
    NotNull<TypeArena> arena,
    NotNull<DenseHashMap<TypeId, TypeId>> replacements,
    NotNull<DenseHashMap<TypePackId, TypePackId>> replacementPacks
)
    : Substitution(TxnLog::empty(), arena)
    , replacements(replacements)
    , replacementPacks(replacementPacks)
{ __builtin_trap() /* STUB: not implemented */; }

bool Replacer::isDirty(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool Replacer::isDirty(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Replacer::clean(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId Replacer::clean(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

bool Replacer::ignoreChildren(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool Replacer::checkReplacementKeys() const
{ __builtin_trap() /* STUB: not implemented */; }


bool Instantiation2_DEPRECATED::ignoreChildren(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool Instantiation2_DEPRECATED::isDirty(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool Instantiation2_DEPRECATED::isDirty(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Instantiation2_DEPRECATED::clean(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId Instantiation2_DEPRECATED::clean(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void resolveGenericSubstitutions(
    TypeArena* arena,
    DenseHashMap<TypeId, TypeId>& genericSubstitutions,
    DenseHashMap<TypePackId, TypePackId>& genericPackSubstitutions,
    NotNull<Subtyping> subtyping,
    NotNull<Scope> scope
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> instantiate2(
    TypeArena* arena,
    DenseHashMap<TypeId, TypeId> genericSubstitutions,
    DenseHashMap<TypePackId, TypePackId> genericPackSubstitutions,
    NotNull<Subtyping> subtyping,
    NotNull<Scope> scope,
    TypeId ty
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> instantiate2(
    TypeArena* arena,
    DenseHashMap<TypeId, TypeId> genericSubstitutions,
    DenseHashMap<TypePackId, TypePackId> genericPackSubstitutions,
    NotNull<Subtyping> subtyping,
    NotNull<Scope> scope,
    TypePackId tp
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
