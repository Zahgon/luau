// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/IostreamHelpers.h"
#include "Luau/Error.h"
#include "Luau/ToString.h"
#include "Luau/TypePath.h"

#include <type_traits>

namespace Luau
{

std::ostream& operator<<(std::ostream& stream, const Position& position)
{ __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& stream, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& stream, const AstName& name)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename T>
static void errorToString(std::ostream& stream, const T& err)
{ __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& stream, const CannotAssignToNever::Reason& reason)
{ __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& stream, const InstantiateGenericsOnNonFunction::InterestingEdgeCase& edgeCase)
{ __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& stream, const TypeErrorData& data)
{ __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& stream, const TypeError& error)
{ __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& stream, const TableState& tv)
{ __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& stream, const Type& tv)
{ __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& stream, const TypePackVar& tv)
{ __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& stream, TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::ostream& operator<<(std::ostream& stream, TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

namespace TypePath
{

std::ostream& operator<<(std::ostream& stream, const Path& path)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace TypePath

} // namespace Luau
