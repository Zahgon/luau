// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/Scope.h"

LUAU_FASTFLAG(LuauSolverV2);

namespace Luau
{

Scope::Scope(TypePackId returnType)
    : parent(nullptr)
    , returnType(returnType)
    , level(TypeLevel())
{ __builtin_trap() /* STUB: not implemented */; }

Scope::Scope(const ScopePtr& parent, int subLevel)
    : parent(parent)
    , returnType(parent->returnType)
    , level(parent->level.incr())
{ __builtin_trap() /* STUB: not implemented */; }

void Scope::addBuiltinTypeBinding(const Name& name, const TypeFun& tyFun)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> Scope::lookup(Symbol sym) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<std::pair<TypeId, Scope*>> Scope::lookupEx(DefId def)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<std::pair<Binding*, Scope*>> Scope::lookupEx(Symbol sym)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> Scope::lookupUnrefinedType(DefId def) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> Scope::lookupRValueRefinementType(DefId def) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> Scope::lookup(DefId def) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeFun> Scope::lookupType(const Name& name) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeFun> Scope::lookupImportedType(const Name& moduleAlias, const Name& name) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> Scope::lookupPack(const Name& name) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Binding> Scope::linearSearchForBinding(const std::string& name, bool traverseScopeChain) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<std::pair<Symbol, Binding>> Scope::linearSearchForBindingPair(const std::string& name, bool traverseScopeChain) const
{ __builtin_trap() /* STUB: not implemented */; }

// Updates the `this` scope with the assignments from the `childScope` including ones that doesn't exist in `this`.
void Scope::inheritAssignments(const ScopePtr& childScope)
{ __builtin_trap() /* STUB: not implemented */; }

// Updates the `this` scope with the refinements from the `childScope` excluding ones that doesn't exist in `this`.
void Scope::inheritRefinements(const ScopePtr& childScope)
{ __builtin_trap() /* STUB: not implemented */; }


bool Scope::shouldWarnGlobal(std::string name) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Location> Scope::isInvalidTypeAlias(const std::string& name) const
{ __builtin_trap() /* STUB: not implemented */; }

NotNull<Scope> Scope::findNarrowestScopeContaining(Location location)
{ __builtin_trap() /* STUB: not implemented */; }


bool subsumesStrict(Scope* left, Scope* right)
{ __builtin_trap() /* STUB: not implemented */; }

bool subsumes(Scope* left, Scope* right)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
