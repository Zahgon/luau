// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/ConstraintGraph.h"
#include "Luau/TypeUtils.h"

#include <iostream>
#include <ostream>

LUAU_FASTFLAG(DebugLuauLogSolver)
LUAU_FASTFLAG(LuauRemovePrimitiveTypeConstraintAndSubtypingUnifier)

namespace Luau
{

namespace
{
[[maybe_unused]] bool canMutate(TypeId ty, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

[[maybe_unused]] static bool canMutate(TypePackId tp, NotNull<const Constraint> constraint)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace

size_t HashBlockedConstraintId::operator()(const BlockedConstraintId& bci) const
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintList::Iterator::Iterator(NotNull<ConstraintList> cl, size_t index)
    : cl{cl}
    , index{index}
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintList::Iterator& ConstraintList::Iterator::operator++()
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintList::Iterator::operator==(const Iterator& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintList::Iterator::operator!=(const Iterator& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintList::Iterator::value_type ConstraintList::Iterator::operator*()
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintList::Iterator::advanceUntilPresentOrEnd()
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintGraph::ConstraintGraph(NotNull<BuiltinTypes> builtinTypes)
    : builtinTypes(builtinTypes)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintList::contains(ConstraintVertex vertex) const
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintList::insert(ConstraintVertex vertex)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintList::remove(ConstraintVertex vertex)
{ __builtin_trap() /* STUB: not implemented */; }

size_t ConstraintList::size() const
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintList::clear()
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintList::Iterator ConstraintList::begin()
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintList::Iterator ConstraintList::end()
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintGraph::addDependencyOf(ConstraintVertex dependency, ConstraintVertex target)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintGraph::addDependencyOf(Constraint* dependency, Constraint* target)
{ __builtin_trap() /* STUB: not implemented */; }

/**
 * Let's say we have nodes A, B, C, and D (where => means "depends on")
 *
 *  A, B, C => D
 *
 * As part of dispatching D, we need to mint E. This function sets us up such that:
 *
 *  A, B, C => E
 *
 */
void ConstraintGraph::inheritBlocks(ConstraintVertex existingVertex, ConstraintVertex newVertex)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGraph::unblockTypeOrPack(TypeId vertex)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGraph::unblockTypeOrPack(TypePackId vertex)
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintGraph::UnblockedTypes ConstraintGraph::unblockConstraint(NotNull<const Constraint> c)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintGraph::hasUnsolvedDependencies(ConstraintVertex vertex)
{ __builtin_trap() /* STUB: not implemented */; }

bool ConstraintGraph::DEPRECATED_hasStrictlyMoreThanOneDependency(ConstraintVertex vertex)
{ __builtin_trap() /* STUB: not implemented */; }

/**
 * For every vertex V and type T, we want to claim that T depends on V:
 * - Add a forward edge in [dependencies] from T to V
 * - Add a backwards edge in [reverseDependencies] from V to T
 * Additionally, the original vertex [originalVertex] should be removed
 * from the reverse dependency list if given.
 */
void ConstraintGraph::copyDependenciesToReachableTypes(
    std::optional<ConstraintVertex> originalVertex,
    NotNull<ConstraintList> sourceDependencies,
    TypeIds mutatedTypes,
    TypePackIds mutatedTypePacks
)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGraph::clearReverseDependenciesOf(ConstraintVertex vertex)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename T>
void ConstraintGraph::shiftReferences(T source, T target)
{ __builtin_trap() /* STUB: not implemented */; }

template void ConstraintGraph::shiftReferences(TypePackId source, TypePackId target);
template void ConstraintGraph::shiftReferences(TypeId source, TypeId target);

template<typename T>
void ConstraintGraph::repairTypeReferences(T ty)
{ __builtin_trap() /* STUB: not implemented */; }

template void ConstraintGraph::repairTypeReferences(TypeId ty);
template void ConstraintGraph::repairTypeReferences(TypePackId ty);

template<typename T>
void ConstraintGraph::copyDependenciesOf(T source, T target)
{ __builtin_trap() /* STUB: not implemented */; }

template void ConstraintGraph::copyDependenciesOf(TypeId source, TypeId target);
template void ConstraintGraph::copyDependenciesOf(TypePackId source, TypePackId target);

NotNull<ConstraintList> ConstraintGraph::findDependencyList(ConstraintVertex vertex)
{ __builtin_trap() /* STUB: not implemented */; }

NotNull<ConstraintList> ConstraintGraph::findReverseDependencyList(ConstraintVertex vertex)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{
std::string toString(ConstraintVertex vertex)
{ __builtin_trap() /* STUB: not implemented */; }
} // namespace


std::string dump(ConstraintVertex vertex)
{ __builtin_trap() /* STUB: not implemented */; }

void dotEscape(std::ostream& os, const std::string& s)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGraph::dump()
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGraph::dumpBlocked(NotNull<const Constraint> c, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

void ConstraintGraph::dumpWith(const std::vector<NotNull<const Constraint>>& unsolvedConstraints, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }
} // namespace Luau