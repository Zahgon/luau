// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/NativeStackGuard.h"
#include "Luau/Common.h"
#include <iostream>

// The minimum number of available bytes in the stack's address space.
// If we have less, we want to fail and exit rather than risking an overflow.
LUAU_FASTINTVARIABLE(LuauStackGuardThreshold, 1024);

#if defined(_MSC_VER)

#define WIN32_LEAN_AND_MEAN
#include <Windows.h>
#include <intrin.h>

namespace Luau
{

NativeStackGuard::NativeStackGuard()
    : high(0)
    , low(0)
{ __builtin_trap() /* STUB: not implemented */; }

bool NativeStackGuard::isOk() const
{ __builtin_trap() /* STUB: not implemented */; }

uintptr_t getStackAddressSpaceSize()
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau

#elif defined(__APPLE__)

#include <pthread.h>

namespace Luau
{

NativeStackGuard::NativeStackGuard()
    : high(0)
    , low(0)
{ __builtin_trap() /* STUB: not implemented */; }

bool NativeStackGuard::isOk() const
{ __builtin_trap() /* STUB: not implemented */; }

uintptr_t getStackAddressSpaceSize()
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau

#else


namespace Luau
{

NativeStackGuard::NativeStackGuard()
    : high(0)
    , low(0)
{ __builtin_trap() /* STUB: not implemented */; }

bool NativeStackGuard::isOk() const
{ __builtin_trap() /* STUB: not implemented */; }

uintptr_t getStackAddressSpaceSize()
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau

#endif
