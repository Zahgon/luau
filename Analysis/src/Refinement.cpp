// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Refinement.h"
#include <algorithm>

namespace Luau
{

RefinementId RefinementArena::variadic(const std::vector<RefinementId>& refis)
{ __builtin_trap() /* STUB: not implemented */; }

RefinementId RefinementArena::negation(RefinementId refinement)
{ __builtin_trap() /* STUB: not implemented */; }

RefinementId RefinementArena::conjunction(RefinementId lhs, RefinementId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

RefinementId RefinementArena::disjunction(RefinementId lhs, RefinementId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

RefinementId RefinementArena::equivalence(RefinementId lhs, RefinementId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

RefinementId RefinementArena::proposition(const RefinementKey* key, TypeId discriminantTy)
{ __builtin_trap() /* STUB: not implemented */; }

RefinementId RefinementArena::implicitProposition(const RefinementKey* key, TypeId discriminantTy)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
