// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/TxnLog.h"

#include "Luau/Scope.h"
#include "Luau/ToString.h"
#include "Luau/TypeArena.h"
#include "Luau/TypePack.h"

#include <algorithm>
#include <stdexcept>

namespace Luau
{

const std::string nullPendingResult = "<nullptr>";

std::string toString(PendingType* pending)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(PendingType* pending)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toString(PendingTypePack* pending)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(PendingTypePack* pending)
{ __builtin_trap() /* STUB: not implemented */; }

static const TxnLog emptyLog;

const TxnLog* TxnLog::empty()
{ __builtin_trap() /* STUB: not implemented */; }

void TxnLog::concat(TxnLog rhs)
{ __builtin_trap() /* STUB: not implemented */; }

void TxnLog::concatAsUnion(TxnLog rhs, NotNull<TypeArena> arena)
{ __builtin_trap() /* STUB: not implemented */; }

// Like follow(), but only takes a single step.
//
// This is potentially performance sensitive, so we use nullptr rather than an
// optional<TypeId> for the return type here.
static TypeId followOnce(TxnLog& log, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

// We must take extra care not to replace a type with a BoundType to itself. We
// check each BoundType along the chain
//
// This function returns true if any of the bound types pointed at by 'needle'
// point at 'haystack'.
static bool occurs(TxnLog& log, TypeId needle, TypeId haystack)
{ __builtin_trap() /* STUB: not implemented */; }

void TxnLog::commit()
{ __builtin_trap() /* STUB: not implemented */; }

void TxnLog::clear()
{ __builtin_trap() /* STUB: not implemented */; }

TxnLog TxnLog::inverse()
{ __builtin_trap() /* STUB: not implemented */; }

bool TxnLog::haveSeen(TypeId lhs, TypeId rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

void TxnLog::pushSeen(TypeId lhs, TypeId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

void TxnLog::popSeen(TypeId lhs, TypeId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool TxnLog::haveSeen(TypePackId lhs, TypePackId rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

void TxnLog::pushSeen(TypePackId lhs, TypePackId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

void TxnLog::popSeen(TypePackId lhs, TypePackId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool TxnLog::haveSeen(TypeOrPackId lhs, TypeOrPackId rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

void TxnLog::pushSeen(TypeOrPackId lhs, TypeOrPackId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

void TxnLog::popSeen(TypeOrPackId lhs, TypeOrPackId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

PendingType* TxnLog::queue(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

PendingTypePack* TxnLog::queue(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

PendingType* TxnLog::pending(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

PendingTypePack* TxnLog::pending(TypePackId tp) const
{ __builtin_trap() /* STUB: not implemented */; }

PendingType* TxnLog::replace(TypeId ty, Type replacement)
{ __builtin_trap() /* STUB: not implemented */; }

PendingTypePack* TxnLog::replace(TypePackId tp, TypePackVar replacement)
{ __builtin_trap() /* STUB: not implemented */; }

PendingType* TxnLog::bindTable(TypeId ty, std::optional<TypeId> newBoundTo)
{ __builtin_trap() /* STUB: not implemented */; }

PendingType* TxnLog::changeLevel(TypeId ty, TypeLevel newLevel)
{ __builtin_trap() /* STUB: not implemented */; }

PendingTypePack* TxnLog::changeLevel(TypePackId tp, TypeLevel newLevel)
{ __builtin_trap() /* STUB: not implemented */; }

PendingType* TxnLog::changeIndexer(TypeId ty, std::optional<TableIndexer> indexer)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeLevel> TxnLog::getLevel(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TxnLog::follow(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId TxnLog::follow(TypePackId tp) const
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
