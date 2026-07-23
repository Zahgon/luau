// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/TypedAllocator.h"

#include "Luau/Common.h"

#ifdef _WIN32
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

const size_t kPageSize = 4096;
#else
#include <sys/mman.h>
#include <unistd.h>

#if defined(__FreeBSD__) && !(_POSIX_C_SOURCE >= 200112L)
const size_t kPageSize = getpagesize();
#else
const size_t kPageSize = sysconf(_SC_PAGESIZE);
#endif
#endif

#include <stdint.h>
#include <stdlib.h>

LUAU_FASTFLAG(DebugLuauFreezeArena)

namespace Luau
{

static size_t pageAlign(size_t size)
{ __builtin_trap() /* STUB: not implemented */; }

void* pagedAllocate(size_t size)
{ __builtin_trap() /* STUB: not implemented */; }

void pagedDeallocate(void* ptr, size_t size)
{ __builtin_trap() /* STUB: not implemented */; }

void pagedFreeze(void* ptr, size_t size)
{ __builtin_trap() /* STUB: not implemented */; }

void pagedUnfreeze(void* ptr, size_t size)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
