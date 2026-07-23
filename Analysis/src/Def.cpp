// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Def.h"

#include "Luau/Common.h"

#include <algorithm>

namespace Luau
{

bool containsSubscriptedDefinition(DefId def)
{ __builtin_trap() /* STUB: not implemented */; }

void collectOperands(DefId def, std::vector<DefId>* operands)
{ __builtin_trap() /* STUB: not implemented */; }

DefId DefArena::freshCell(Symbol sym, Location location, bool subscripted)
{ __builtin_trap() /* STUB: not implemented */; }

DefId DefArena::phi(DefId a, DefId b)
{ __builtin_trap() /* STUB: not implemented */; }

DefId DefArena::phi(const std::vector<DefId>& defs)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
