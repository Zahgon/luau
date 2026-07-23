// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/SubtypingUnifier.h"

#include "Luau/ConstraintSolver.h"
#include "Luau/Simplify.h"
#include "Luau/Subtyping.h"
#include "Luau/TypeUtils.h"
#include "Luau/Unifier2.h"

namespace Luau
{

SubtypingUnifier::SubtypingUnifier(NotNull<TypeArena> arena, NotNull<BuiltinTypes> builtinTypes, NotNull<InternalErrorReporter> reporter)
    : arena{arena}
    , builtinTypes{builtinTypes}
    , reporter{reporter}
{ __builtin_trap() /* STUB: not implemented */; }


bool SubtypingUnifier::canBeUnified(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

SubtypingUnifier::Result SubtypingUnifier::dispatchConstraints(
    NotNull<const Constraint> constraint,
    std::vector<ConstraintV> assumedConstraints
) const
{ __builtin_trap() /* STUB: not implemented */; }


std::pair<UnifyResult, bool> SubtypingUnifier::dispatchOneConstraint(
    NotNull<const Constraint> constraint,
    const ConstraintV& cv,
    UpperBounds& upperBoundContributors
) const
{ __builtin_trap() /* STUB: not implemented */; }



} // namespace Luau
