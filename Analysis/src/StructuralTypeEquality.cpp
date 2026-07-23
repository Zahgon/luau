// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/StructuralTypeEquality.h"

#include "Luau/Type.h"
#include "Luau/TypePack.h"

// Test Types for equivalence
// More complex than we'd like because Types can self-reference.

namespace Luau
{

bool areSeen(SeenSet& seen, const void* lhs, const void* rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(SeenSet& seen, const TypePackVar& lhs, const TypePackVar& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(SeenSet& seen, const FunctionType& lhs, const FunctionType& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(SeenSet& seen, const TableType& lhs, const TableType& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

static bool areEqual(SeenSet& seen, const MetatableType& lhs, const MetatableType& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(SeenSet& seen, const Type& lhs, const Type& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
