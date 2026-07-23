// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/Constraint.h"
#include "Luau/TypeFunction.h"
#include "Luau/VisitType.h"

LUAU_FASTFLAG(LuauRemovePrimitiveTypeConstraintAndSubtypingUnifier)

namespace Luau
{

Constraint::Constraint(NotNull<Scope> scope, const Location& location, ConstraintV&& c)
    : scope(scope)
    , location(location)
    , c(std::move(c))
{ __builtin_trap() /* STUB: not implemented */; }

ReferenceCountInitializer::ReferenceCountInitializer(NotNull<TypeIds> mutatedTypes, NotNull<TypePackIds> mutatedTypePacks)
    : TypeOnceVisitor("ReferenceCountInitializer", /* skipBoundTypes */ true)
    , mutatedTypes(mutatedTypes)
    , mutatedTypePacks(mutatedTypePacks.get())
{ __builtin_trap() /* STUB: not implemented */; }

bool ReferenceCountInitializer::visit(TypeId ty, const FreeType&)
{ __builtin_trap() /* STUB: not implemented */; }

bool ReferenceCountInitializer::visit(TypeId ty, const BlockedType&)
{ __builtin_trap() /* STUB: not implemented */; }

bool ReferenceCountInitializer::visit(TypeId ty, const PendingExpansionType&)
{ __builtin_trap() /* STUB: not implemented */; }

bool ReferenceCountInitializer::visit(TypeId ty, const TableType& tt)
{ __builtin_trap() /* STUB: not implemented */; }

bool ReferenceCountInitializer::visit(TypeId ty, const ExternType&)
{ __builtin_trap() /* STUB: not implemented */; }

bool ReferenceCountInitializer::visit(TypeId, const TypeFunctionInstanceType& tfit)
{ __builtin_trap() /* STUB: not implemented */; }


bool ReferenceCountInitializer::visit(TypePackId tp, const BlockedTypePack&)
{ __builtin_trap() /* STUB: not implemented */; }

bool ReferenceCountInitializer::visit(TypePackId tp, const FreeTypePack&)
{ __builtin_trap() /* STUB: not implemented */; }

bool isReferenceCountedType(const TypeId typ)
{ __builtin_trap() /* STUB: not implemented */; }

std::pair<TypeIds, TypePackIds> Constraint::getMaybeMutatedTypes() const
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
