// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/TypeFunctionRuntime.h"

#include "Luau/Allocator.h"
#include "Luau/Common.h"
#include "Luau/Lexer.h"
#include "Luau/BytecodeBuilder.h"
#include "Luau/ParseResult.h"
#include "Luau/Compiler.h"
#include "Luau/DenseHash.h"
#include "Luau/StringUtils.h"
#include "Luau/Type.h"
#include "Luau/TypeFunction.h"
#include "Luau/TypeFunctionRuntimeBuilder.h"
#include "Luau/RecursionCounter.h"
#include "Luau/ToString.h"

#include "lua.h"
#include "lualib.h"

#include <optional>
#include <set>
#include <vector>

LUAU_DYNAMIC_FASTINT(LuauTypeFunctionSerdeIterationLimit)
LUAU_FASTFLAG(LuauIntegerType2)

LUAU_FASTFLAGVARIABLE(LuauTypeFunctionSupportsFrozen)
LUAU_FASTFLAGVARIABLE(LuauTypeFunctionStructuredErrors)
LUAU_FASTFLAGVARIABLE(LuauTypeFunctionSerializeArgNames)
LUAU_FASTFLAGVARIABLE(LuauUdtfTypeIsSubtypeOf)
LUAU_FASTFLAGVARIABLE(LuauTypeFunctionTableIndexerIsReadOnly)
LUAU_FASTFLAGVARIABLE(LuauUdtfCreateSingletonFixErrorMessage)
LUAU_FASTFLAGVARIABLE(LuauUdtfTypeUseTaggedMetatable)
LUAU_FASTFLAGVARIABLE(LuauUdtfTypeToStringMetamethod)

namespace Luau
{

LuauTempThreadPopper::LuauTempThreadPopper(lua_State* L)
    : L(L)
{ __builtin_trap() /* STUB: not implemented */; }

LuauTempThreadPopper::~LuauTempThreadPopper()
{ __builtin_trap() /* STUB: not implemented */; }

static void dummyStateClose(lua_State*) { __builtin_trap() /* STUB: not implemented */; }

TypeFunctionRuntime::TypeFunctionRuntime(NotNull<InternalErrorReporter> ice, NotNull<TypeCheckLimits> limits)
    : ice(ice)
    , limits(limits)
    , state(nullptr, dummyStateClose)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionRuntime::~TypeFunctionRuntime() { __builtin_trap() /* STUB: not implemented */; }

std::optional<std::string> TypeFunctionRuntime::registerFunction_DEPRECATED(AstStatTypeFunction* function)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeFunctionError> TypeFunctionRuntime::registerFunction(AstStatTypeFunction* function)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeFunctionRuntime::prepareState()
{ __builtin_trap() /* STUB: not implemented */; }

constexpr int kTypeUserdataTag = 42;

void* typeFunctionAlloc(void* ud, void* ptr, size_t osize, size_t nsize)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<std::string> checkResultForError_DEPRECATED(lua_State* L, const char* typeFunctionName, int luaResult)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeFunctionError> checkResultForError(lua_State* L, const char* typeFunctionName, int luaResult)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionRuntime* getTypeFunctionRuntime(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionType* allocateTypeFunctionType(lua_State* L, TypeFunctionTypeVariant type)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionTypePackVar* allocateTypeFunctionTypePack(lua_State* L, TypeFunctionTypePackVariant type)
{ __builtin_trap() /* STUB: not implemented */; }

void pushType(lua_State* L, TypeFunctionTypeId type)
{ __builtin_trap() /* STUB: not implemented */; }

// Pushes a new type userdata onto the stack
void allocTypeUserData(lua_State* L, TypeFunctionTypeVariant type, bool frozen)
{ __builtin_trap() /* STUB: not implemented */; }

void deallocTypeUserData(lua_State* L, void* data)
{ __builtin_trap() /* STUB: not implemented */; }

bool isTypeUserData(lua_State* L, int idx)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionTypeId getTypeUserData(lua_State* L, int idx)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeFunctionTypeId> optionalTypeUserData(lua_State* L, int idx)
{ __builtin_trap() /* STUB: not implemented */; }

// returns a string tag of TypeFunctionTypeId
static std::string getTag(lua_State* L, TypeFunctionTypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `type.unknown`
// Returns the type instance representing unknown
static int createUnknown(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `type.never`
// Returns the type instance representing never
static int createNever(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `type.any`
// Returns the type instance representing any
static int createAny(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `type.boolean`
// Returns the type instance representing boolean
static int createBoolean(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `type.number`
// Returns the type instance representing number
static int createNumber(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `type.string`
// Returns the type instance representing string
static int createString(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `type.thread`
static int createThread(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `type.buffer`
static int createBuffer(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `type.singleton(value: string | boolean | nil) -> type`
// Returns the type instance representing string or boolean singleton or nil
static int createSingleton(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `types.generic(name: string, ispack: boolean?) -> type
// Create a generic type with the specified type. If an optional boolean is set to true, result is a generic pack
static int createGeneric(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:value() -> type`
// Returns the value of a singleton
static int getSingletonValue(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `types.optional(ty: type) -> type`
// Returns the type instance representing an optional version of `ty`.
// If `ty` is a union, this adds `nil` to the components of the union.
// Otherwise, makes a union of the two things.
static int createOptional(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `types.unionof(...: type) -> type`
// Returns the type instance representing union
static int createUnion(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `types.intersectionof(...: type) -> type`
// Returns the type instance representing intersection
static int createIntersection(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:components() -> {type}`
// Returns the components of union or intersection
static int getComponents(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `types.negationof(arg: type) -> type`
// Returns the type instance representing negation
static int createNegation(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:inner() -> type`
// Returns the type instance being negated
static int getNegatedValue(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `types.newtable(props: {[type]: type | { read: type, write: type }}?, indexer: {index: type, readresult: type, writeresult: type}?,
// metatable: type?) -> type` Returns the type instance representing table
static int createTable(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:setproperty(key: type, value: type?)`
// Sets the properties of a table
static int setTableProp(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:setreadproperty(key: type, value: type?)`
// Sets the properties of a table
static int setReadTableProp(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:setwriteproperty(key: type, value: type?)`
// Sets the properties of a table
static int setWriteTableProp(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:readproperty(key: type) -> type`
// Returns the property of a table associated with the key
static int readTableProp(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }
//
// Luau: `self:writeproperty(key: type) -> type`
// Returns the property of a table associated with the key
static int writeTableProp(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:setindexer(key: type, value: type)`
// Sets the indexer of the table, if the key type is `never`, the indexer is removed
static int setTableIndexer(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:setreadindexer(key: type, value: type)`
// Sets the read indexer of the table
static int setTableReadIndexer(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:setwriteindexer(key: type, value: type)`
// Sets the write indexer of the table
static int setTableWriteIndexer(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:setmetatable(arg: type)`
// Sets the metatable of the table
static int setTableMetatable(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

static std::tuple<std::vector<TypeFunctionTypeId>, std::vector<TypeFunctionTypePackId>> getGenerics(lua_State* L, int idx, const char* fname)
{ __builtin_trap() /* STUB: not implemented */; }

static TypeFunctionTypePackId getTypePack(lua_State* L, int headIdx, int tailIdx)
{ __builtin_trap() /* STUB: not implemented */; }

void pushTypePack(lua_State* L, TypeFunctionTypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `types.newfunction(parameters: {head: {type}?, tail: type?}, returns: {head: {type}?, tail: type?}, generics: {type}?) -> type`
// Returns the type instance representing a function
static int createFunction(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:setparameters(head: {type}?, tail: type?)`
// Sets the parameters of the function
static int setFunctionParameters(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:parameters() -> {head: {type}?, tail: type?}`
// Returns the parameters of the function
static int getFunctionParameters(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:setreturns(head: {type}?, tail: type?)`
// Sets the returns of the function
static int setFunctionReturns(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:returns() -> {head: {type}?, tail: type?}`
// Returns the returns of the function
static int getFunctionReturns(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:setgenerics(generics: {type}?)`
static int setFunctionGenerics(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:generics() -> {type}`
static int getFunctionGenerics(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:readparent() -> type`
// Returns the read type of the class' parent
static int getReadParent(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }
//
// Luau: `self:writeparent() -> type`
// Returns the write type of the class' parent
static int getWriteParent(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:name() -> string?`
// Returns the name of the generic or 'nil' if the generic is unnamed
static int getGenericName(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:ispack() -> boolean`
// Returns true if the generic is a pack
static int getGenericIsPack(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:properties() -> {[type]: { read: type?, write: type? }}`
// Returns the properties of a table or class type
static int getProps(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:indexer() -> {index: type, readresult: type, writeresult: type}?`
// Returns the indexer of a table or class type
static int getIndexer(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:readindexer() -> {index: type, result: type}?`
// Returns the read indexer of a table or class type
static int getReadIndexer(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:writeindexer() -> {index: type, result: type}?`
// Returns the write indexer of a table or class type
static int getWriteIndexer(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:metatable() -> type?`
// Returns the metatable of a table or class type
static int getMetatable(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self:is(arg: string) -> boolean`
// Returns true if given argument is a tag of self
static int checkTag(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau `self:issubtypeof(arg: type) -> boolean`
// Returns true if self is a subtype of the given type
static int isSubtypeOf(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionTypeId deepClone(NotNull<TypeFunctionRuntime> runtime, TypeFunctionTypeId ty); // Forward declaration

// Luau: `types.copy(arg: type) -> type`
// Returns a deep copy of the argument
static int deepCopy(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `self == arg -> boolean`
// Used to set the __eq metamethod
static int isEqualToType(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Luau: `tostring(self) -> string`,
// or other cases where the `__tostring` metamethod is invoked
static int typeToString(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

void registerTypesLibrary(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

static int typeUserdataIndex(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

void registerTypeUserData(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Used to redirect all the removed global functions to say "this function is unsupported"
static int unsupportedFunction(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

static int print(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

// Add libraries / globals for type function environment
void setTypeFunctionEnvironment(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

void resetTypeFunctionState(lua_State* L)
{ __builtin_trap() /* STUB: not implemented */; }

/*
 * Below are helper methods for __eq
 */
struct AreEqualState
{
    std::set<std::pair<const void*, const void*>> seen;
    int recursionCount = 0;
};

bool areEqual(AreEqualState& seen, const TypeFunctionType& lhs, const TypeFunctionType& rhs);
bool areEqual(AreEqualState& seen, const TypeFunctionTypePackVar& lhs, const TypeFunctionTypePackVar& rhs);

bool seenSetContains(AreEqualState& seen, const void* lhs, const void* rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(AreEqualState& seen, const TypeFunctionSingletonType& lhs, const TypeFunctionSingletonType& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(AreEqualState& seen, const TypeFunctionUnionType& lhs, const TypeFunctionUnionType& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(AreEqualState& seen, const TypeFunctionIntersectionType& lhs, const TypeFunctionIntersectionType& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(AreEqualState& seen, const TypeFunctionNegationType& lhs, const TypeFunctionNegationType& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(AreEqualState& seen, const TypeFunctionTableType& lhs, const TypeFunctionTableType& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(AreEqualState& seen, const TypeFunctionFunctionType& lhs, const TypeFunctionFunctionType& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(AreEqualState& seen, const TypeFunctionExternType& lhs, const TypeFunctionExternType& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(AreEqualState& seen, const TypeFunctionType& lhs, const TypeFunctionType& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(AreEqualState& seen, const TypeFunctionTypePack& lhs, const TypeFunctionTypePack& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(AreEqualState& seen, const TypeFunctionVariadicTypePack& lhs, const TypeFunctionVariadicTypePack& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool areEqual(AreEqualState& seen, const TypeFunctionTypePackVar& lhs, const TypeFunctionTypePackVar& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionType::operator==(const TypeFunctionType& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionTypePackVar::operator==(const TypeFunctionTypePackVar& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionProperty TypeFunctionProperty::readonly(TypeFunctionTypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionProperty TypeFunctionProperty::writeonly(TypeFunctionTypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionProperty TypeFunctionProperty::rw(TypeFunctionTypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionProperty TypeFunctionProperty::rw(TypeFunctionTypeId read, TypeFunctionTypeId write)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionProperty::isShared() const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionProperty::isReadOnly() const
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionProperty::isWriteOnly() const
{ __builtin_trap() /* STUB: not implemented */; }

/*
 * Below is a helper class for type.copy()
 * Forked version of Clone.cpp
 */

class TypeFunctionCloner
{
    using SeenTypes = DenseHashMap<TypeFunctionTypeId, TypeFunctionTypeId>;
    using SeenTypePacks = DenseHashMap<TypeFunctionTypePackId, TypeFunctionTypePackId>;

    NotNull<TypeFunctionRuntime> typeFunctionRuntime;

    // A queue of TypeFunctionTypeIds that have been cloned, but whose interior types hasn't
    // been updated to point to itself. Once all of its interior types
    // has been updated, it gets removed from the queue.

    // queue.back() should always return two of same type in their respective sides
    // For example `auto [first, second] = queue.back()`: if first is TypeFunctionPrimitiveType,
    // second must be TypeFunctionPrimitiveType; `second` is trying to copy `first`
    std::vector<std::tuple<TypeFunctionKind, TypeFunctionKind>> queue;

    SeenTypes types{{}};     // Mapping of TypeFunctionTypeIds that have been shallow cloned to TypeFunctionTypeIds
    SeenTypePacks packs{{}}; // Mapping of TypeFunctionTypePackIds that have been shallow cloned to TypeFunctionTypePackIds

    int steps = 0;

public:
    explicit TypeFunctionCloner(TypeFunctionRuntime* typeFunctionRuntime)
        : typeFunctionRuntime(typeFunctionRuntime)
    { __builtin_trap() /* STUB: not implemented */; }

    TypeFunctionTypeId clone(TypeFunctionTypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    TypeFunctionTypePackId clone(TypeFunctionTypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    bool hasExceededIterationLimit() const
    { __builtin_trap() /* STUB: not implemented */; }

    void run()
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeFunctionTypeId> find(TypeFunctionTypeId ty) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeFunctionTypePackId> find(TypeFunctionTypePackId tp) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeFunctionKind> find(TypeFunctionKind kind) const
    { __builtin_trap() /* STUB: not implemented */; }

    TypeFunctionTypeId shallowClone(TypeFunctionTypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    TypeFunctionTypePackId shallowClone(TypeFunctionTypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionTypeId ty, TypeFunctionTypeId tfti)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionTypePackId tp, TypeFunctionTypePackId tftp)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionKind kind, TypeFunctionKind tfkind)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionPrimitiveType* p1, TypeFunctionPrimitiveType* p2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionUnknownType* u1, TypeFunctionUnknownType* u2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionNeverType* n1, TypeFunctionNeverType* n2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionAnyType* a1, TypeFunctionAnyType* a2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionSingletonType* s1, TypeFunctionSingletonType* s2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionUnionType* u1, TypeFunctionUnionType* u2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionIntersectionType* i1, TypeFunctionIntersectionType* i2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionNegationType* n1, TypeFunctionNegationType* n2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionTableType* t1, TypeFunctionTableType* t2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionFunctionType* f1, TypeFunctionFunctionType* f2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionExternType* c1, TypeFunctionExternType* c2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionGenericType* g1, TypeFunctionGenericType* g2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionTypePack* t1, TypeFunctionTypePack* t2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionVariadicTypePack* v1, TypeFunctionVariadicTypePack* v2)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionGenericTypePack* g1, TypeFunctionGenericTypePack* g2)
    { __builtin_trap() /* STUB: not implemented */; }
};

TypeFunctionTypeId deepClone(NotNull<TypeFunctionRuntime> runtime, TypeFunctionTypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
