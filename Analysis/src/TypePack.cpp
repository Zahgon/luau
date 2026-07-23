// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/TypePack.h"

#include "Luau/Error.h"
#include "Luau/StructuralTypeEquality.h"
#include "Luau/TxnLog.h"
#include "Luau/TypeArena.h"

namespace Luau
{

FreeTypePack::FreeTypePack(TypeLevel level)
    : index(Unifiable::freshIndex())
    , level(level)
    , scope(nullptr)
{ __builtin_trap() /* STUB: not implemented */; }

FreeTypePack::FreeTypePack(Scope* scope, Polarity polarity)
    : index(Unifiable::freshIndex())
    , level{}
    , scope(scope)
    , polarity(polarity)
{ __builtin_trap() /* STUB: not implemented */; }

FreeTypePack::FreeTypePack(Scope* scope, TypeLevel level)
    : index(Unifiable::freshIndex())
    , level(level)
    , scope(scope)
{ __builtin_trap() /* STUB: not implemented */; }

GenericTypePack::GenericTypePack()
    : index(Unifiable::freshIndex())
    , name("g" + std::to_string(index))
{ __builtin_trap() /* STUB: not implemented */; }

GenericTypePack::GenericTypePack(TypeLevel level)
    : index(Unifiable::freshIndex())
    , level(level)
    , name("g" + std::to_string(index))
{ __builtin_trap() /* STUB: not implemented */; }

GenericTypePack::GenericTypePack(const Name& name)
    : index(Unifiable::freshIndex())
    , name(name)
    , explicitName(true)
{ __builtin_trap() /* STUB: not implemented */; }

GenericTypePack::GenericTypePack(Scope* scope, Polarity polarity)
    : index(Unifiable::freshIndex())
    , scope(scope)
    , polarity(polarity)
{ __builtin_trap() /* STUB: not implemented */; }

GenericTypePack::GenericTypePack(TypeLevel level, const Name& name)
    : index(Unifiable::freshIndex())
    , level(level)
    , name(name)
    , explicitName(true)
{ __builtin_trap() /* STUB: not implemented */; }

GenericTypePack::GenericTypePack(Scope* scope, const Name& name)
    : index(Unifiable::freshIndex())
    , scope(scope)
    , name(name)
    , explicitName(true)
{ __builtin_trap() /* STUB: not implemented */; }

GenericTypePack::GenericTypePack(Scope* scope, Name name, Polarity polarity)
    : index(Unifiable::freshIndex())
    , scope(scope)
    , name(std::move(name))
    , explicitName(true)
    , polarity(polarity)
{ __builtin_trap() /* STUB: not implemented */; }

GenericTypePack::GenericTypePack(Polarity polarity)
    : index(Unifiable::freshIndex())
    , name("g" + std::to_string(index))
    , polarity(polarity)
{ __builtin_trap() /* STUB: not implemented */; }

BlockedTypePack::BlockedTypePack()
    : index(++nextIndex)
{ __builtin_trap() /* STUB: not implemented */; }

size_t BlockedTypePack::nextIndex = 0;

TypePackVar::TypePackVar(const TypePackVariant& tp)
    : ty(tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackVar::TypePackVar(TypePackVariant&& tp)
    : ty(std::move(tp))
{ __builtin_trap() /* STUB: not implemented */; }

TypePackVar::TypePackVar(TypePackVariant&& tp, bool persistent)
    : ty(std::move(tp))
    , persistent(persistent)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypePackVar::operator==(const TypePackVar& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

TypePackVar& TypePackVar::operator=(TypePackVariant&& tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackVar& TypePackVar::operator=(const TypePackVar& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackIterator::TypePackIterator(TypePackId typePack)
    : TypePackIterator(typePack, TxnLog::empty())
{ __builtin_trap() /* STUB: not implemented */; }

TypePackIterator::TypePackIterator(TypePackId typePack, const TxnLog* log)
    : currentTypePack(log->follow(typePack))
    , tp(log->get<TypePack>(currentTypePack))
    , currentIndex(0)
    , log(log)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackIterator& TypePackIterator::operator++()
{ __builtin_trap() /* STUB: not implemented */; }

TypePackIterator TypePackIterator::operator++(int)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypePackIterator::operator!=(const TypePackIterator& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypePackIterator::operator==(const TypePackIterator& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

const TypeId& TypePackIterator::operator*()
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> TypePackIterator::tryGetHead() const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> TypePackIterator::tail()
{ __builtin_trap() /* STUB: not implemented */; }

TypePackIterator begin(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackIterator begin(TypePackId tp, const TxnLog* log)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackIterator end(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId getTail(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId follow(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId follow(TypePackId tp, const void* context, TypePackId (*mapper)(const void*, TypePackId))
{ __builtin_trap() /* STUB: not implemented */; }

size_t size(TypePackId tp, TxnLog* log)
{ __builtin_trap() /* STUB: not implemented */; }

bool finite(TypePackId tp, TxnLog* log)
{ __builtin_trap() /* STUB: not implemented */; }

size_t size(const TypePack& tp, TxnLog* log)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> first(TypePackId tp, bool ignoreHiddenVariadics)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackVar* asMutable(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypePack* asMutable(const TypePack* tp)
{ __builtin_trap() /* STUB: not implemented */; }

bool isEmpty(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

std::pair<std::vector<TypeId>, std::optional<TypePackId>> flatten(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

std::pair<std::vector<TypeId>, std::optional<TypePackId>> flatten(TypePackId tp, const TxnLog& log)
{ __builtin_trap() /* STUB: not implemented */; }

bool isVariadic(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

bool isVariadic(TypePackId tp, const TxnLog& log)
{ __builtin_trap() /* STUB: not implemented */; }

bool isVariadicTail(TypePackId tp, const TxnLog& log, bool includeHiddenVariadics)
{ __builtin_trap() /* STUB: not implemented */; }

bool containsNever(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

template<>
LUAU_NOINLINE Unifiable::Bound<TypePackId>* emplaceTypePack<BoundTypePack>(TypePackVar* ty, TypePackId& tyArg)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId sliceTypePack(
    const size_t sliceIndex,
    const TypePackId toBeSliced,
    const std::vector<TypeId>& head,
    const std::optional<TypePackId> tail,
    const NotNull<BuiltinTypes> builtinTypes,
    const NotNull<TypeArena> arena
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
