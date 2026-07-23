// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/Anyification.h"

#include "Luau/Common.h"
#include "Luau/Normalize.h"
#include "Luau/TxnLog.h"

namespace Luau
{

Anyification::Anyification(
    TypeArena* arena,
    NotNull<Scope> scope,
    NotNull<BuiltinTypes> builtinTypes,
    InternalErrorReporter* iceHandler,
    TypeId anyType,
    TypePackId anyTypePack
)
    : Substitution(TxnLog::empty(), arena)
    , scope(scope)
    , builtinTypes(builtinTypes)
    , iceHandler(iceHandler)
    , anyType(anyType)
    , anyTypePack(anyTypePack)
{ __builtin_trap() /* STUB: not implemented */; }

Anyification::Anyification(
    TypeArena* arena,
    const ScopePtr& scope,
    NotNull<BuiltinTypes> builtinTypes,
    InternalErrorReporter* iceHandler,
    TypeId anyType,
    TypePackId anyTypePack
)
    : Anyification(arena, NotNull{scope.get()}, builtinTypes, iceHandler, anyType, anyTypePack)
{ __builtin_trap() /* STUB: not implemented */; }

bool Anyification::isDirty(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool Anyification::isDirty(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Anyification::clean(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId Anyification::clean(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

bool Anyification::ignoreChildren(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }
bool Anyification::ignoreChildren(TypePackId ty)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
