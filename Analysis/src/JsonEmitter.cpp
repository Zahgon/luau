// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/JsonEmitter.h"

#include "Luau/StringUtils.h"

#include <string.h>

namespace Luau::Json
{

static constexpr int CHUNK_SIZE = 1024;

ObjectEmitter::ObjectEmitter(NotNull<JsonEmitter> emitter)
    : emitter(emitter)
    , finished(false)
{ __builtin_trap() /* STUB: not implemented */; }

ObjectEmitter::~ObjectEmitter()
{ __builtin_trap() /* STUB: not implemented */; }

void ObjectEmitter::finish()
{ __builtin_trap() /* STUB: not implemented */; }

ArrayEmitter::ArrayEmitter(NotNull<JsonEmitter> emitter)
    : emitter(emitter)
    , finished(false)
{ __builtin_trap() /* STUB: not implemented */; }

ArrayEmitter::~ArrayEmitter()
{ __builtin_trap() /* STUB: not implemented */; }

void ArrayEmitter::finish()
{ __builtin_trap() /* STUB: not implemented */; }

JsonEmitter::JsonEmitter()
{ __builtin_trap() /* STUB: not implemented */; }

std::string JsonEmitter::str()
{ __builtin_trap() /* STUB: not implemented */; }

bool JsonEmitter::pushComma()
{ __builtin_trap() /* STUB: not implemented */; }

void JsonEmitter::popComma(bool c)
{ __builtin_trap() /* STUB: not implemented */; }

void JsonEmitter::writeRaw(std::string_view sv)
{ __builtin_trap() /* STUB: not implemented */; }

void JsonEmitter::writeRaw(char c)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, bool b)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, double d)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, int i)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, long i)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, long long i)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, unsigned int i)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, unsigned long i)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, unsigned long long i)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, std::string_view sv)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, char c)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const char* str)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const std::string& str)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, std::nullptr_t)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, std::nullopt_t)
{ __builtin_trap() /* STUB: not implemented */; }

void JsonEmitter::writeComma()
{ __builtin_trap() /* STUB: not implemented */; }

ObjectEmitter JsonEmitter::writeObject()
{ __builtin_trap() /* STUB: not implemented */; }

ArrayEmitter JsonEmitter::writeArray()
{ __builtin_trap() /* STUB: not implemented */; }

void JsonEmitter::newChunk()
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau::Json
