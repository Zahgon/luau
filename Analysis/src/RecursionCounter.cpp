// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/RecursionCounter.h"
#include "Luau/Error.h"

namespace Luau
{

RecursionLimitException::RecursionLimitException(const std::string& system)
    : InternalCompilerError("Internal recursion counter limit exceeded in " + system)
{ __builtin_trap() /* STUB: not implemented */; }

RecursionCounter::RecursionCounter(int* count)
    : count(count)
{ __builtin_trap() /* STUB: not implemented */; }

RecursionCounter::~RecursionCounter()
{ __builtin_trap() /* STUB: not implemented */; }

RecursionLimiter::RecursionLimiter(const std::string& system, int* count, int limit)
    : RecursionCounter(count)
{ __builtin_trap() /* STUB: not implemented */; }

NonExceptionalRecursionLimiter::NonExceptionalRecursionLimiter(int* count)
    : RecursionCounter(count)
{ __builtin_trap() /* STUB: not implemented */; }

bool NonExceptionalRecursionLimiter::isOk(int limit) const
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
