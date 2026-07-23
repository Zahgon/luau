// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/IterativeTypeFunctionTypeVisitor.h"

LUAU_FASTINT(LuauVisitRecursionLimit)

namespace Luau
{

IterativeTypeFunctionTypeVisitor::WorkItem::WorkItem(TypeFunctionTypeId ty, int32_t parent)
    : t(ty)
    , isType(true)
    , parent(parent)
{ __builtin_trap() /* STUB: not implemented */; }

IterativeTypeFunctionTypeVisitor::WorkItem::WorkItem(TypeFunctionTypePackId tp, int32_t parent)
    : t(tp)
    , isType(false)
    , parent(parent)
{ __builtin_trap() /* STUB: not implemented */; }

const TypeFunctionTypeId* IterativeTypeFunctionTypeVisitor::WorkItem::asType() const
{ __builtin_trap() /* STUB: not implemented */; }

const TypeFunctionTypePackId* IterativeTypeFunctionTypeVisitor::WorkItem::asTypePack() const
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::WorkItem::operator==(TypeFunctionTypeId ty) const
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::WorkItem::operator==(TypeFunctionTypePackId tp) const
{ __builtin_trap() /* STUB: not implemented */; }

IterativeTypeFunctionTypeVisitor::IterativeTypeFunctionTypeVisitor(std::string visitorName)
    : IterativeTypeFunctionTypeVisitor(std::move(visitorName), SeenSet{nullptr}, /*visitOnce*/ true)
{ __builtin_trap() /* STUB: not implemented */; }

IterativeTypeFunctionTypeVisitor::IterativeTypeFunctionTypeVisitor(std::string visitorName, bool visitOnce)
    : IterativeTypeFunctionTypeVisitor(std::move(visitorName), SeenSet{nullptr}, visitOnce)
{ __builtin_trap() /* STUB: not implemented */; }

IterativeTypeFunctionTypeVisitor::IterativeTypeFunctionTypeVisitor(std::string visitorName, SeenSet seen, bool visitOnce)
    : seen(std::move(seen))
    , visitorName(std::move(visitorName))
    , visitOnce(visitOnce)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeFunctionTypeVisitor::cycle(TypeFunctionTypeId) { __builtin_trap() /* STUB: not implemented */; }
void IterativeTypeFunctionTypeVisitor::cycle(TypeFunctionTypePackId) { __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionPrimitiveType& tfpt)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionAnyType& tfat)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionUnknownType& tfut)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionNeverType& tfnt)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionSingletonType& tfst)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionUnionType& tfut)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionIntersectionType& tfit)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionNegationType& tfnt)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionFunctionType& tfft)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionTableType& tftt)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionExternType& tfet)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypeId ty, const TypeFunctionGenericType& tfgt)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypePackId tp, const TypeFunctionTypePack& tftp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypePackId tp, const TypeFunctionVariadicTypePack& tfvtp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::visit(TypeFunctionTypePackId tp, const TypeFunctionGenericTypePack& tfgtp)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeFunctionTypeVisitor::run(TypeFunctionTypeId rootTy)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeFunctionTypeVisitor::run(TypeFunctionTypePackId rootTp)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeFunctionTypeVisitor::traverse(TypeFunctionTypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeFunctionTypeVisitor::traverse(TypeFunctionTypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeFunctionTypeVisitor::process(TypeFunctionTypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeFunctionTypeVisitor::process(TypeFunctionTypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

bool IterativeTypeFunctionTypeVisitor::hasSeen(const void* tv)
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeFunctionTypeVisitor::unsee(const void* tv)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename TID>
bool IterativeTypeFunctionTypeVisitor::isCyclic(TID ty) const
{ __builtin_trap() /* STUB: not implemented */; }

void IterativeTypeFunctionTypeVisitor::processWorkQueue()
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
