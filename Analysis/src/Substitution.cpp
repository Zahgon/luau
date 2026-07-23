// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Substitution.h"

#include "Luau/Ast.h"
#include "Luau/Common.h"
#include "Luau/TxnLog.h"
#include "Luau/Type.h"

#include <algorithm>

LUAU_FASTINTVARIABLE(LuauTarjanChildLimit, 10000)
LUAU_FASTFLAG(LuauSolverV2)
LUAU_FASTINTVARIABLE(LuauTarjanPreallocationSize, 256)

namespace Luau
{

static TypeId shallowClone(TypeId ty, TypeArena& dest, const TxnLog* log)
{ __builtin_trap() /* STUB: not implemented */; }

Tarjan::Tarjan()
    : typeToIndex(nullptr, FInt::LuauTarjanPreallocationSize)
    , packToIndex(nullptr, FInt::LuauTarjanPreallocationSize)
{ __builtin_trap() /* STUB: not implemented */; }

void Tarjan::visitChildren(TypeId ty, int index)
{ __builtin_trap() /* STUB: not implemented */; }

void Tarjan::visitChildren(TypePackId tp, int index)
{ __builtin_trap() /* STUB: not implemented */; }

std::pair<int, bool> Tarjan::indexify(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::pair<int, bool> Tarjan::indexify(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void Tarjan::visitChild(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void Tarjan::visitChild(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TarjanResult Tarjan::loop()
{ __builtin_trap() /* STUB: not implemented */; }

TarjanResult Tarjan::visitRoot(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TarjanResult Tarjan::visitRoot(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void Tarjan::clearTarjan(const TxnLog* log)
{ __builtin_trap() /* STUB: not implemented */; }

bool Tarjan::getDirty(int index)
{ __builtin_trap() /* STUB: not implemented */; }

void Tarjan::setDirty(int index, bool d)
{ __builtin_trap() /* STUB: not implemented */; }

void Tarjan::visitEdge(int index, int parentIndex)
{ __builtin_trap() /* STUB: not implemented */; }

void Tarjan::visitSCC(int index)
{ __builtin_trap() /* STUB: not implemented */; }

bool Tarjan::ignoreChildren(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool Tarjan::ignoreChildren(TypePackId ty)
{ __builtin_trap() /* STUB: not implemented */; }

// Some subclasses might ignore children visit, but not other actions like replacing the children
bool Tarjan::ignoreChildrenVisit(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool Tarjan::ignoreChildrenVisit(TypePackId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TarjanResult Tarjan::findDirty(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TarjanResult Tarjan::findDirty(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

Substitution::Substitution(TypeArena* arena)
    : Substitution(TxnLog::empty(), arena)
{ __builtin_trap() /* STUB: not implemented */; }

Substitution::Substitution(const TxnLog* log_, TypeArena* arena)
    : arena(arena)
{ __builtin_trap() /* STUB: not implemented */; }

void Substitution::dontTraverseInto(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void Substitution::dontTraverseInto(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> Substitution::substitute(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> Substitution::substitute(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void Substitution::resetState(const TxnLog* log, TypeArena* arena)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Substitution::clone(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId Substitution::clone(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void Substitution::foundDirty(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void Substitution::foundDirty(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Substitution::replace(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId Substitution::replace(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void Substitution::replaceChildren(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void Substitution::replaceChildren(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename Ty>
std::optional<Ty> Substitution::replace(std::optional<Ty> ty)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
