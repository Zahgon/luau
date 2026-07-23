// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/TypeStateMap.h"

#include "Luau/Common.h"
#include "Luau/Constraint.h"
#include "Luau/ControlFlowGraph.h"
#include "Luau/Type.h"
#include "Luau/TypeArena.h"
#include "Luau/BuiltinTypeFunctions.h"
#include "Luau/TypeUtils.h"
#include <algorithm>


LUAU_FASTINTVARIABLE(LuauMaxCFGDataflowIterations, 2);

namespace Luau::CFG
{

TypeStateMap::TypeStateMap(NotNull<TypeArena> arena, NotNull<Scope> globalScope, NotNull<BuiltinTypes> builtinTypes, NotNull<ControlFlowGraph> g)
    : arena(arena)
    , builtinTypes(builtinTypes)
    , g(g)
    , globalScope(globalScope)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeStateMap::getRHSType(AstExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeStateMap::getLHSType(const LValue& lv) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<ConstraintV> TypeStateMap::getOptionalConstraint(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeStateMap::getType(Definition* def) const
{ __builtin_trap() /* STUB: not implemented */; }

void TypeStateMap::computeTypes()
{ __builtin_trap() /* STUB: not implemented */; }

void TypeStateMap::handleInstruction(InstrId id)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId TypeStateMap::getDiscriminantOf(const Refine& refine)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau::CFG
