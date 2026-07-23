// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/TypeFunctionError.h"

#include "Luau/StringUtils.h"
#include "Luau/ToString.h"

namespace Luau
{

bool UnsupportedType::operator==(const UnsupportedType& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool UnsupportedTypePack::operator==(const UnsupportedTypePack& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool RuntimeError::operator==(const RuntimeError& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool FailedToCompile::operator==(const FailedToCompile& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionMissing::operator==(const TypeFunctionMissing& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionError::operator==(const TypeFunctionError& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

struct TypeFunctionErrorConverter
{
    std::string operator()(const UnsupportedType& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const UnsupportedTypePack& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const RuntimeError& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const FailedToCompile& e) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::string operator()(const TypeFunctionMissing& e) const
    { __builtin_trap() /* STUB: not implemented */; }
};

std::string toString(const TypeFunctionError& error)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
