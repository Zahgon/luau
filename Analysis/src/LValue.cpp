// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/LValue.h"

#include "Luau/Ast.h"

#include <vector>

namespace Luau
{

bool Field::operator==(const Field& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool Field::operator!=(const Field& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t LValueHasher::operator()(const LValue& lvalue) const
{ __builtin_trap() /* STUB: not implemented */; }

const LValue* baseof(const LValue& lvalue)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<LValue> tryGetLValue(const AstExpr& node)
{ __builtin_trap() /* STUB: not implemented */; }

Symbol getBaseSymbol(const LValue& lvalue)
{ __builtin_trap() /* STUB: not implemented */; }

void merge(RefinementMap& l, const RefinementMap& r, std::function<TypeId(TypeId, TypeId)> f)
{ __builtin_trap() /* STUB: not implemented */; }

void addRefinement(RefinementMap& refis, const LValue& lvalue, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
