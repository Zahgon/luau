// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/TypeFunctionRuntimeBuilder.h"

#include "Luau/BuiltinDefinitions.h"
#include "Luau/Common.h"
#include "Luau/DenseHash.h"
#include "Luau/StringUtils.h"
#include "Luau/Type.h"
#include "Luau/TypeArena.h"
#include "Luau/TypeFwd.h"
#include "Luau/TypeFunctionRuntime.h"
#include "Luau/TypePack.h"
#include "Luau/TypeOrPack.h"
#include "Luau/ToString.h"

#include <optional>

// used to control the recursion limit of any operations done by user-defined type functions
// currently, controls serialization, deserialization, and `type.copy`
LUAU_DYNAMIC_FASTINTVARIABLE(LuauTypeFunctionSerdeIterationLimit, 100'000);

LUAU_FASTFLAG(LuauTypeFunctionStructuredErrors)
LUAU_FASTFLAG(LuauTypeFunctionSerializeArgNames)
LUAU_FASTFLAG(LuauTypeFunctionTableIndexerIsReadOnly)

namespace Luau
{

// Forked version of Clone.cpp
class TypeFunctionSerializer
{
    using SeenTypes = DenseHashMap<TypeId, TypeFunctionTypeId>;
    using SeenTypePacks = DenseHashMap<TypePackId, TypeFunctionTypePackId>;

    TypeFunctionRuntimeBuilderState* state = nullptr;
    NotNull<TypeFunctionRuntime> typeFunctionRuntime;

    // A queue of TypeFunctionTypeIds that have been serialized, but whose interior types hasn't
    // been updated to point to itself. Once all of its interior types
    // has been updated, it gets removed from the queue.

    // queue.back() should always return two of same type in their respective sides
    // For example `auto [first, second] = queue.back()`: if first is PrimitiveType,
    // second must be TypeFunctionPrimitiveType; else there should be an error
    std::vector<std::tuple<TypeOrPack, TypeFunctionKind>> queue;

    SeenTypes types;     // Mapping of TypeIds that have been shallow serialized to TypeFunctionTypeIds
    SeenTypePacks packs; // Mapping of TypePackIds that have been shallow serialized to TypeFunctionTypePackIds

    int steps = 0;

public:
    explicit TypeFunctionSerializer(TypeFunctionRuntimeBuilderState* state)
        : state(state)
        , typeFunctionRuntime(state->ctx->typeFunctionRuntime)
        , queue({})
        , types({})
        , packs({})
    { __builtin_trap() /* STUB: not implemented */; }

    TypeFunctionTypeId serialize(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    TypeFunctionTypePackId serialize(TypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    bool hasErrors() const
    { __builtin_trap() /* STUB: not implemented */; }

    bool hasExceededIterationLimit() const
    { __builtin_trap() /* STUB: not implemented */; }

    void run()
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeFunctionTypeId> find(TypeId ty) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeFunctionTypePackId> find(TypePackId tp) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeFunctionKind> find(TypeOrPack kind) const
    { __builtin_trap() /* STUB: not implemented */; }

    TypeFunctionTypeId shallowSerialize(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    TypeFunctionTypePackId shallowSerialize(TypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const TypeId ty, TypeFunctionTypeId tfti)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const TypePackId tp, TypeFunctionTypePackId tftp)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(TypeOrPack kind, TypeFunctionKind tfkind)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const PrimitiveType* p1, TypeFunctionPrimitiveType* p2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const UnknownType* u1, TypeFunctionUnknownType* u2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const NeverType* n1, TypeFunctionNeverType* n2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const AnyType* a1, TypeFunctionAnyType* a2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const SingletonType* s1, TypeFunctionSingletonType* s2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const UnionType* u1, TypeFunctionUnionType* u2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const IntersectionType* i1, TypeFunctionIntersectionType* i2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const NegationType* n1, TypeFunctionNegationType* n2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const TableType* t1, TypeFunctionTableType* t2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const MetatableType* m1, TypeFunctionTableType* m2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const FunctionType* f1, TypeFunctionFunctionType* f2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const ExternType* c1, TypeFunctionExternType* c2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const GenericType* g1, TypeFunctionGenericType* g2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const TypePack* t1, TypeFunctionTypePack* t2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const VariadicTypePack* v1, TypeFunctionVariadicTypePack* v2)
    { __builtin_trap() /* STUB: not implemented */; }

    void serializeChildren(const GenericTypePack* v1, TypeFunctionGenericTypePack* v2)
    { __builtin_trap() /* STUB: not implemented */; }
};

template<typename T>
struct SerializedGeneric
{
    bool isNamed = false;
    std::string name;
    T type = nullptr;

    explicit SerializedGeneric(std::string name)
        : name(std::move(name))
    { __builtin_trap() /* STUB: not implemented */; }

    SerializedGeneric(bool isNamed, std::string name, T type)
        : isNamed(isNamed)
        , name(std::move(name))
        , type(std::move(type))
    { __builtin_trap() /* STUB: not implemented */; }
};

struct SerializedFunctionScope
{
    size_t oldQueueSize = 0;
    TypeFunctionFunctionType* function = nullptr;

    explicit SerializedFunctionScope(size_t oldQueueSize)
        : oldQueueSize(oldQueueSize)
    { __builtin_trap() /* STUB: not implemented */; }

    SerializedFunctionScope(size_t oldQueueSize, TypeFunctionFunctionType* function)
        : oldQueueSize(oldQueueSize)
        , function(function)
    { __builtin_trap() /* STUB: not implemented */; }
};

// Complete inverse of TypeFunctionSerializer
class TypeFunctionDeserializer
{
    using SeenTypes = DenseHashMap<TypeFunctionTypeId, TypeId>;
    using SeenTypePacks = DenseHashMap<TypeFunctionTypePackId, TypePackId>;

    TypeFunctionRuntimeBuilderState* state = nullptr;
    NotNull<TypeFunctionRuntime> typeFunctionRuntime;

    // A queue of TypeIds that have been deserialized, but whose interior types hasn't
    // been updated to point to itself. Once all of its interior types
    // has been updated, it gets removed from the queue.

    // queue.back() should always return two of same type in their respective sides
    // For example `auto [first, second] = queue.back()`: if first is TypeFunctionPrimitiveType,
    // second must be PrimitiveType; else there should be an error
    std::vector<std::tuple<TypeFunctionKind, TypeOrPack>> queue;

    // Generic types and packs currently in scope
    // Generics are resolved by name even if runtime generic type pointers are different
    // Multiple names mapping to the same generic can be in scope for nested generic functions
    std::vector<SerializedGeneric<TypeId>> genericTypes;
    std::vector<SerializedGeneric<TypePackId>> genericPacks;

    // To track when generics go out of scope, we have a list of queue positions at which a specific function has introduced generics
    std::vector<SerializedFunctionScope> functionScopes;

    SeenTypes types;     // Mapping of TypeFunctionTypeIds that have been shallow deserialized to TypeIds
    SeenTypePacks packs; // Mapping of TypeFunctionTypePackIds that have been shallow deserialized to TypePackIds

    int steps = 0;

public:
    explicit TypeFunctionDeserializer(TypeFunctionRuntimeBuilderState* state)
        : state(state)
        , typeFunctionRuntime(state->ctx->typeFunctionRuntime)
        , queue({})
        , types({})
        , packs({})
    { __builtin_trap() /* STUB: not implemented */; }

    TypeId deserialize(TypeFunctionTypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    TypePackId deserialize(TypeFunctionTypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    bool hasExceededIterationLimit() const
    { __builtin_trap() /* STUB: not implemented */; }

    bool hasErrors() const
    { __builtin_trap() /* STUB: not implemented */; }

    void pushRuntimeError(std::string message)
    { __builtin_trap() /* STUB: not implemented */; }

    void run()
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeId> find(TypeFunctionTypeId ty) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypePackId> find(TypeFunctionTypePackId tp) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeOrPack> find(TypeFunctionKind kind) const
    { __builtin_trap() /* STUB: not implemented */; }

    void closeFunctionScope(TypeFunctionFunctionType* f)
    { __builtin_trap() /* STUB: not implemented */; }

    TypeId shallowDeserialize(TypeFunctionTypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    TypePackId shallowDeserialize(TypeFunctionTypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionTypeId tfti, TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionTypePackId tftp, TypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionKind tfkind, TypeOrPack kind)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionPrimitiveType* p2, PrimitiveType* p1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionUnknownType* u2, UnknownType* u1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionNeverType* n2, NeverType* n1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionAnyType* a2, AnyType* a1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionSingletonType* s2, SingletonType* s1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionUnionType* u2, UnionType* u1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionIntersectionType* i2, IntersectionType* i1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionNegationType* n2, NegationType* n1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionTableType* t2, TableType* t1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionTableType* m2, MetatableType* m1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionFunctionType* f2, FunctionType* f1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionExternType* c2, ExternType* c1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionGenericType* g2, GenericType* g1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionTypePack* t2, TypePack* t1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionVariadicTypePack* v2, VariadicTypePack* v1)
    { __builtin_trap() /* STUB: not implemented */; }

    void deserializeChildren(TypeFunctionGenericTypePack* v2, GenericTypePack* v1)
    { __builtin_trap() /* STUB: not implemented */; }
};

TypeFunctionTypeId serialize(TypeId ty, TypeFunctionRuntimeBuilderState* state)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionTypePackId serialize(TypePackId tp, TypeFunctionRuntimeBuilderState* state)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId deserialize(TypeFunctionTypeId ty, TypeFunctionRuntimeBuilderState* state)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId deserialize(TypeFunctionTypePackId tp, TypeFunctionRuntimeBuilderState* state)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
