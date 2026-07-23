// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/Type.h"
#include "Luau/TypePack.h"
#include "Luau/TypeIds.h"

namespace Luau
{

TypeIds::TypeIds(std::initializer_list<TypeId> tys)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeIds::insert(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeIds::clear()
{ __builtin_trap() /* STUB: not implemented */; }

void TypeIds::clearWithoutRealloc()
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeIds::front() const
{ __builtin_trap() /* STUB: not implemented */; }

TypeIds::iterator TypeIds::begin()
{ __builtin_trap() /* STUB: not implemented */; }

TypeIds::iterator TypeIds::end()
{ __builtin_trap() /* STUB: not implemented */; }

TypeIds::const_iterator TypeIds::begin() const
{ __builtin_trap() /* STUB: not implemented */; }

TypeIds::const_iterator TypeIds::end() const
{ __builtin_trap() /* STUB: not implemented */; }

TypeIds::iterator TypeIds::erase(TypeIds::const_iterator it)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeIds::erase(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

size_t TypeIds::size() const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeIds::empty() const
{ __builtin_trap() /* STUB: not implemented */; }

size_t TypeIds::count(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeIds::contains(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

void TypeIds::retain(const TypeIds& tys)
{ __builtin_trap() /* STUB: not implemented */; }

size_t TypeIds::getHash() const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeIds::isNever() const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeIds::operator==(const TypeIds& there) const
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<TypeId> TypeIds::take()
{ __builtin_trap() /* STUB: not implemented */; }

void TypeIds::reserve(size_t n)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
