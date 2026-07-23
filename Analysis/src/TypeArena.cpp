// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/TypeArena.h"

LUAU_FASTFLAGVARIABLE(DebugLuauFreezeArena);

namespace Luau
{

void TypeArena::clear()
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeArena::addTV(Type&& tv)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeArena::freshType(NotNull<BuiltinTypes> builtins, TypeLevel level)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeArena::freshType(NotNull<BuiltinTypes> builtins, Scope* scope)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeArena::freshType(NotNull<BuiltinTypes> builtins, Scope* scope, TypeLevel level)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeArena::freshTypePack(Scope* scope, Polarity polarity)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeArena::addTypePack(std::initializer_list<TypeId> types)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeArena::addTypePack(std::vector<TypeId> types, std::optional<TypePackId> tail)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeArena::addTypePack(TypePack tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeArena::addTypePack(TypePackVar tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeArena::addTypeFunction(const TypeFunction& function, std::initializer_list<TypeId> types)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeArena::addTypeFunction(const TypeFunction& function, std::vector<TypeId> typeArguments, std::vector<TypePackId> packArguments)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeArena::addTypePackFunction(const TypePackFunction& function, std::initializer_list<TypeId> types)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TypeArena::addTypePackFunction(const TypePackFunction& function, std::vector<TypeId> typeArguments, std::vector<TypePackId> packArguments)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeArena::recordSingletonStats(const NotNull<SingletonType> singleton)
{ __builtin_trap() /* STUB: not implemented */; }

void freeze(TypeArena& arena)
{ __builtin_trap() /* STUB: not implemented */; }

void unfreeze(TypeArena& arena)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
