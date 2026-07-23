// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/IterativeTypeVisitor.h"

LUAU_FASTINT(LuauVisitRecursionLimit)
LUAU_FASTFLAG(LuauRemovePrimitiveTypeConstraintAndSubtypingUnifier)

namespace Luau
{

IterativeTypeVisitor::WorkItem::WorkItem(TypeId ty, int32_t parent)
    : t(ty)
    , isType(true)
    , parent(parent)
{ __builtin_trap() /* STUB: not implemented */; }

IterativeTypeVisitor::WorkItem::WorkItem(TypePackId tp, int32_t parent)
    : t(tp)
    , isType(false)
    , parent(parent)
{ __builtin_trap() /* STUB: not implemented */; }

const TypeId* IterativeTypeVisitor::WorkItem::asType() const
{ __builtin_trap() /* STUB: not implemented */; }

const TypePackId* IterativeTypeVisitor::WorkItem::asTypePack() const
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::WorkItem::operator==(TypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::WorkItem::operator==(TypePackId tp) const
{ __builtin_trap() /* STUB: not implemented */; }

IterativeTypeVisitor::IterativeTypeVisitor(std::string visitorName, bool skipBoundTypes)
    : IterativeTypeVisitor(std::move(visitorName), SeenSet{nullptr}, /*visitOnce*/ true, skipBoundTypes)
{ __builtin_trap() /* STUB: not implemented */; }

IterativeTypeVisitor::IterativeTypeVisitor(std::string visitorName, bool visitOnce, bool skipBoundTypes)
    : IterativeTypeVisitor(std::move(visitorName), SeenSet{nullptr}, visitOnce, skipBoundTypes)
{ __builtin_trap() /* STUB: not implemented */; }

IterativeTypeVisitor::IterativeTypeVisitor(std::string visitorName, SeenSet seen, bool visitOnce, bool skipBoundTypes)
    : seen(std::move(seen))
    , visitorName(std::move(visitorName))
    , skipBoundTypes(skipBoundTypes)
    , visitOnce(visitOnce)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeVisitor::cycle(TypeId) { __builtin_trap() /* STUB: not implemented */; }
void IterativeTypeVisitor::cycle(TypePackId) { __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const BoundType& btv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const FreeType& ftv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const GenericType& gtv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const ErrorType& etv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const PrimitiveType& ptv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const FunctionType& ftv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const TableType& ttv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const MetatableType& mtv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const ExternType& etv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const AnyType& atv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const NoRefineType& nrt)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const UnknownType& utv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const NeverType& ntv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const UnionType& utv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const IntersectionType& itv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const BlockedType& btv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const PendingExpansionType& petv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const SingletonType& stv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const NegationType& ntv)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypeId ty, const TypeFunctionInstanceType& tfit)
{ __builtin_trap() /* STUB: not implemented */; }


bool IterativeTypeVisitor::visit(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypePackId tp, const BoundTypePack& btp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypePackId tp, const FreeTypePack& ftp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypePackId tp, const GenericTypePack& gtp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypePackId tp, const ErrorTypePack& etp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypePackId tp, const TypePack& pack)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypePackId tp, const VariadicTypePack& vtp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypePackId tp, const BlockedTypePack& btp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::visit(TypePackId tp, const TypeFunctionInstanceTypePack& tfitp)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeVisitor::run(TypeId rootTy)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeVisitor::run(TypePackId rootTp)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeVisitor::traverse(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeVisitor::traverse(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeVisitor::process(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeVisitor::process(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeVisitor::hasSeen(const void* tv)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeVisitor::unsee(const void* tv)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename TID>
bool IterativeTypeVisitor::isCyclic(TID ty) const
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeVisitor::processWorkQueue()
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
