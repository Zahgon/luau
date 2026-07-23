// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Type.h"

#include "Luau/BuiltinDefinitions.h"
#include "Luau/BuiltinTypeFunctions.h"
#include "Luau/Common.h"
#include "Luau/StructuralTypeEquality.h"
#include "Luau/DenseHash.h"
#include "Luau/Error.h"
#include "Luau/RecursionCounter.h"
#include "Luau/StringUtils.h"
#include "Luau/ToString.h"
#include "Luau/TypeFunction.h"
#include "Luau/TypeInfer.h"
#include "Luau/TypePack.h"
#include "Luau/VecDeque.h"
#include "Luau/VisitType.h"

#include <algorithm>
#include <memory>
#include <optional>
#include <stdexcept>
#include <unordered_map>
#include <unordered_set>

LUAU_FASTFLAG(DebugLuauFreezeArena)

LUAU_FASTINTVARIABLE(LuauTypeMaximumStringifierLength, 500)
LUAU_FASTINTVARIABLE(LuauTableTypeMaximumStringifierLength, 0)
LUAU_FASTINT(LuauTypeInferRecursionLimit)
LUAU_FASTFLAG(LuauInstantiateInSubtyping)

namespace Luau
{

// LUAU_NOINLINE prevents unwrapLazy from being inlined into advance below; advance is important to keep inlineable
static LUAU_NOINLINE TypeId unwrapLazy(LazyType* ltv)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId follow(TypeId t)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId follow(TypeId t, FollowOption followOption)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId follow(TypeId t, const void* context, TypeId (*mapper)(const void*, TypeId))
{ __builtin_trap() /* STUB: not implemented */; }

TypeId follow(TypeId t, FollowOption followOption, const void* context, TypeId (*mapper)(const void*, TypeId))
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<TypeId> flattenIntersection(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool isPrim(TypeId ty, PrimitiveType::Type primType)
{ __builtin_trap() /* STUB: not implemented */; }

bool isNil(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool isBoolean(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool isNumber(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool isInteger(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

// Returns true when ty is a subtype of string
bool isString(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

// Returns true when ty is a supertype of string
bool maybeString(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool isThread(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool isBuffer(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool isOptional(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool isTableIntersection(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool isTableUnion(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool isOverloadedFunction(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> getMetatable(TypeId type, NotNull<BuiltinTypes> builtinTypes)
{ __builtin_trap() /* STUB: not implemented */; }

const TableType* getTableType(TypeId type)
{ __builtin_trap() /* STUB: not implemented */; }

TableType* getMutableTableType(TypeId type)
{ __builtin_trap() /* STUB: not implemented */; }

const std::string* getName(TypeId type)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<ModuleName> getDefinitionModuleName(TypeId type)
{ __builtin_trap() /* STUB: not implemented */; }

bool isSubset(const UnionType& super, const UnionType& sub)
{ __builtin_trap() /* STUB: not implemented */; }
bool hasPrimitiveTypeInIntersection(TypeId ty, PrimitiveType::Type primTy)
{ __builtin_trap() /* STUB: not implemented */; }
// When typechecking an assignment `x = e`, we typecheck `x:T` and `e:U`,
// then instantiate U if `isGeneric(U)` is true, and `maybeGeneric(T)` is false.
bool isGeneric(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool maybeGeneric(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool maybeSingleton(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool hasLength(TypeId ty, DenseHashSet<TypeId>& seen, int* recursionCount)
{ __builtin_trap() /* STUB: not implemented */; }

// New constructors
FreeType::FreeType(TypeLevel level, TypeId lowerBound, TypeId upperBound)
    : index(Unifiable::freshIndex())
    , level(level)
    , lowerBound(lowerBound)
    , upperBound(upperBound)
{ __builtin_trap() /* STUB: not implemented */; }

FreeType::FreeType(Scope* scope, TypeId lowerBound, TypeId upperBound, Polarity polarity)
    : index(Unifiable::freshIndex())
    , scope(scope)
    , lowerBound(lowerBound)
    , upperBound(upperBound)
    , polarity(polarity)
{ __builtin_trap() /* STUB: not implemented */; }

FreeType::FreeType(Scope* scope, TypeLevel level, TypeId lowerBound, TypeId upperBound)
    : index(Unifiable::freshIndex())
    , level(level)
    , scope(scope)
    , lowerBound(lowerBound)
    , upperBound(upperBound)
{ __builtin_trap() /* STUB: not implemented */; }

GenericType::GenericType()
    : index(Unifiable::freshIndex())
    , name("g" + std::to_string(index))
{ __builtin_trap() /* STUB: not implemented */; }

GenericType::GenericType(TypeLevel level)
    : index(Unifiable::freshIndex())
    , level(level)
    , name("g" + std::to_string(index))
{ __builtin_trap() /* STUB: not implemented */; }

GenericType::GenericType(const Name& name, Polarity polarity)
    : index(Unifiable::freshIndex())
    , name(name)
    , explicitName(true)
    , polarity(polarity)
{ __builtin_trap() /* STUB: not implemented */; }

GenericType::GenericType(Scope* scope, Polarity polarity)
    : index(Unifiable::freshIndex())
    , scope(scope)
    , polarity(polarity)
{ __builtin_trap() /* STUB: not implemented */; }

GenericType::GenericType(TypeLevel level, const Name& name)
    : index(Unifiable::freshIndex())
    , level(level)
    , name(name)
    , explicitName(true)
{ __builtin_trap() /* STUB: not implemented */; }

GenericType::GenericType(Scope* scope, const Name& name)
    : index(Unifiable::freshIndex())
    , scope(scope)
    , name(name)
    , explicitName(true)
{ __builtin_trap() /* STUB: not implemented */; }

GenericType::GenericType(Scope* scope, Name name, Polarity polarity)
    : index(Unifiable::freshIndex())
    , scope(scope)
    , name(std::move(name))
    , explicitName(true)
    , polarity(polarity)
{ __builtin_trap() /* STUB: not implemented */; }


BlockedType::BlockedType()
    : index(Unifiable::freshIndex())
{ __builtin_trap() /* STUB: not implemented */; }

const Constraint* BlockedType::getOwner() const
{ __builtin_trap() /* STUB: not implemented */; }

void BlockedType::setOwner(const Constraint* newOwner)
{ __builtin_trap() /* STUB: not implemented */; }

void BlockedType::replaceOwner(const Constraint* newOwner)
{ __builtin_trap() /* STUB: not implemented */; }

PendingExpansionType::PendingExpansionType(
    std::optional<AstName> prefix,
    AstName name,
    std::vector<TypeId> typeArguments,
    std::vector<TypePackId> packArguments
)
    : prefix(prefix)
    , name(name)
    , typeArguments(std::move(typeArguments))
    , packArguments(std::move(packArguments))
    , index(++nextIndex)
{ __builtin_trap() /* STUB: not implemented */; }

size_t PendingExpansionType::nextIndex = 0;

FunctionType::FunctionType(TypePackId argTypes, TypePackId retTypes, std::optional<FunctionDefinition> defn, bool hasSelf)
    : definition(std::move(defn))
    , argTypes(argTypes)
    , retTypes(retTypes)
    , hasSelf(hasSelf)
{ __builtin_trap() /* STUB: not implemented */; }

FunctionType::FunctionType(TypeLevel level, TypePackId argTypes, TypePackId retTypes, std::optional<FunctionDefinition> defn, bool hasSelf)
    : definition(std::move(defn))
    , level(level)
    , argTypes(argTypes)
    , retTypes(retTypes)
    , hasSelf(hasSelf)
{ __builtin_trap() /* STUB: not implemented */; }

FunctionType::FunctionType(
    std::vector<TypeId> generics,
    std::vector<TypePackId> genericPacks,
    TypePackId argTypes,
    TypePackId retTypes,
    std::optional<FunctionDefinition> defn,
    bool hasSelf
)
    : definition(std::move(defn))
    , generics(std::move(generics))
    , genericPacks(std::move(genericPacks))
    , argTypes(argTypes)
    , retTypes(retTypes)
    , hasSelf(hasSelf)
{ __builtin_trap() /* STUB: not implemented */; }

FunctionType::FunctionType(
    TypeLevel level,
    std::vector<TypeId> generics,
    std::vector<TypePackId> genericPacks,
    TypePackId argTypes,
    TypePackId retTypes,
    std::optional<FunctionDefinition> defn,
    bool hasSelf
)
    : definition(std::move(defn))
    , generics(std::move(generics))
    , genericPacks(std::move(genericPacks))
    , level(level)
    , argTypes(argTypes)
    , retTypes(retTypes)
    , hasSelf(hasSelf)
{ __builtin_trap() /* STUB: not implemented */; }

Property::Property() { __builtin_trap() /* STUB: not implemented */; }

Property::Property(
    TypeId readTy,
    bool deprecated,
    const std::string& deprecatedSuggestion,
    std::optional<Location> location,
    const Tags& tags,
    const std::optional<std::string>& documentationSymbol,
    std::optional<Location> typeLocation
)
    : deprecated(deprecated)
    , deprecatedSuggestion(deprecatedSuggestion)
    , location(location)
    , typeLocation(typeLocation)
    , tags(tags)
    , documentationSymbol(documentationSymbol)
    , readTy(readTy)
    , writeTy(readTy)
{ __builtin_trap() /* STUB: not implemented */; }

Property Property::readonly(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

Property Property::writeonly(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

Property Property::rw(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

Property Property::rw(TypeId read, TypeId write)
{ __builtin_trap() /* STUB: not implemented */; }

Property Property::create(std::optional<TypeId> read, std::optional<TypeId> write)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Property::type_DEPRECATED() const
{ __builtin_trap() /* STUB: not implemented */; }

void Property::setType(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void Property::makeShared()
{ __builtin_trap() /* STUB: not implemented */; }

bool Property::isShared() const
{ __builtin_trap() /* STUB: not implemented */; }

bool Property::isReadOnly() const
{ __builtin_trap() /* STUB: not implemented */; }

bool Property::isWriteOnly() const
{ __builtin_trap() /* STUB: not implemented */; }

bool Property::isReadWrite() const
{ __builtin_trap() /* STUB: not implemented */; }

TableType::TableType(TableState state, TypeLevel level, Scope* scope)
    : state(state)
    , level(level)
    , scope(scope)
{ __builtin_trap() /* STUB: not implemented */; }

TableType::TableType(const Props& props, const std::optional<TableIndexer>& indexer, TypeLevel level, TableState state)
    : props(props)
    , indexer(indexer)
    , state(state)
    , level(level)
{ __builtin_trap() /* STUB: not implemented */; }

TableType::TableType(const Props& props, const std::optional<TableIndexer>& indexer, TypeLevel level, Scope* scope, TableState state)
    : props(props)
    , indexer(indexer)
    , state(state)
    , level(level)
    , scope(scope)
{ __builtin_trap() /* STUB: not implemented */; }

Type* asMutable(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

bool Type::operator==(const Type& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool Type::operator!=(const Type& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

Type& Type::operator=(const TypeVariant& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

Type& Type::operator=(TypeVariant&& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

Type& Type::operator=(const Type& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

Type Type::clone() const
{ __builtin_trap() /* STUB: not implemented */; }

TypeId makeFunction(
    TypeArena& arena,
    std::optional<TypeId> selfType,
    std::initializer_list<TypeId> generics,
    std::initializer_list<TypePackId> genericPacks,
    std::initializer_list<TypeId> paramTypes,
    std::initializer_list<std::string> paramNames,
    std::initializer_list<TypeId> retTypes
);

TypeId makeStringMetatable(NotNull<BuiltinTypes> builtinTypes, SolverMode mode); // BuiltinDefinitions.cpp

BuiltinTypes::BuiltinTypes()
    : arena(new TypeArena)
    , debugFreezeArena(FFlag::DebugLuauFreezeArena)
    , typeFunctions(std::make_unique<BuiltinTypeFunctions>())
    , nilType(arena->addType(Type{PrimitiveType{PrimitiveType::NilType}, /*persistent*/ true}))
    , numberType(arena->addType(Type{PrimitiveType{PrimitiveType::Number}, /*persistent*/ true}))
    , integerType(arena->addType(Type{PrimitiveType{PrimitiveType::Integer}, /*persistent*/ true}))
    , stringType(arena->addType(Type{PrimitiveType{PrimitiveType::String}, /*persistent*/ true}))
    , booleanType(arena->addType(Type{PrimitiveType{PrimitiveType::Boolean}, /*persistent*/ true}))
    , threadType(arena->addType(Type{PrimitiveType{PrimitiveType::Thread}, /*persistent*/ true}))
    , bufferType(arena->addType(Type{PrimitiveType{PrimitiveType::Buffer}, /*persistent*/ true}))
    , functionType(arena->addType(Type{PrimitiveType{PrimitiveType::Function}, /*persistent*/ true}))
    , externType(arena->addType(Type{ExternType{"userdata", {}, std::nullopt, std::nullopt, {}, {}, {}, {}}, /*persistent*/ true}))
    , objectType(arena->addType(Type{ExternType{"object", {}, std::nullopt, std::nullopt, {}, {}, {}, {}}, /*persistent*/ true}))
    , classType(arena->addType(Type{ExternType{"class", {}, std::nullopt, std::nullopt, {}, {}, {}, {}}, /*persistent*/ true}))
    , tableType(arena->addType(Type{PrimitiveType{PrimitiveType::Table}, /*persistent*/ true}))
    , emptyTableType(arena->addType(Type{TableType{TableState::Sealed, TypeLevel{}, nullptr}, /*persistent*/ true}))
    , trueType(arena->addType(Type{SingletonType{BooleanSingleton{true}}, /*persistent*/ true}))
    , falseType(arena->addType(Type{SingletonType{BooleanSingleton{false}}, /*persistent*/ true}))
    , anyType(arena->addType(Type{AnyType{}, /*persistent*/ true}))
    , unknownType(arena->addType(Type{UnknownType{}, /*persistent*/ true}))
    , neverType(arena->addType(Type{NeverType{}, /*persistent*/ true}))
    , errorType(arena->addType(Type{ErrorType{}, /*persistent*/ true}))
    , noRefineType(arena->addType(Type{NoRefineType{}, /*persistent*/ true}))
    , falsyType(arena->addType(Type{UnionType{{falseType, nilType}}, /*persistent*/ true}))
    , truthyType(arena->addType(Type{NegationType{falsyType}, /*persistent*/ true}))
    , notNilType(arena->addType(Type{NegationType{nilType}, /*persistent*/ true}))
    , optionalNumberType(arena->addType(Type{UnionType{{numberType, nilType}}, /*persistent*/ true}))
    , optionalStringType(arena->addType(Type{UnionType{{stringType, nilType}}, /*persistent*/ true}))
    , emptyTypePack(arena->addTypePack(TypePackVar{TypePack{{}}, /*persistent*/ true}))
    , anyTypePack(arena->addTypePack(TypePackVar{VariadicTypePack{anyType}, /*persistent*/ true}))
    , unknownTypePack(arena->addTypePack(TypePackVar{VariadicTypePack{unknownType}, /*persistent*/ true}))
    , neverTypePack(arena->addTypePack(TypePackVar{VariadicTypePack{neverType}, /*persistent*/ true}))
    , uninhabitableTypePack(arena->addTypePack(TypePackVar{TypePack{{neverType}, neverTypePack}, /*persistent*/ true}))
    , errorTypePack(arena->addTypePack(TypePackVar{ErrorTypePack{}, /*persistent*/ true}))
{ __builtin_trap() /* STUB: not implemented */; }

BuiltinTypes::~BuiltinTypes()
{ __builtin_trap() /* STUB: not implemented */; }

TypeId BuiltinTypes::errorRecoveryType(TypeId guess) const
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId BuiltinTypes::errorRecoveryTypePack(TypePackId guess) const
{ __builtin_trap() /* STUB: not implemented */; }

void persist(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void persist(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

const TypeLevel* getLevel(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

TypeLevel* getMutableLevel(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeLevel> getLevel(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

const Property* lookupExternTypeProp(const ExternType* cls, const Name& name)
{ __builtin_trap() /* STUB: not implemented */; }

bool isSubclass(const ExternType* cls, const ExternType* parent)
{ __builtin_trap() /* STUB: not implemented */; }

const std::vector<TypeId>& getTypes(const UnionType* utv)
{ __builtin_trap() /* STUB: not implemented */; }

const std::vector<TypeId>& getTypes(const IntersectionType* itv)
{ __builtin_trap() /* STUB: not implemented */; }

UnionTypeIterator begin(const UnionType* utv)
{ __builtin_trap() /* STUB: not implemented */; }

UnionTypeIterator end(const UnionType* utv)
{ __builtin_trap() /* STUB: not implemented */; }

IntersectionTypeIterator begin(const IntersectionType* itv)
{ __builtin_trap() /* STUB: not implemented */; }

IntersectionTypeIterator end(const IntersectionType* itv)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId freshType(NotNull<TypeArena> arena, NotNull<BuiltinTypes> builtinTypes, Scope* scope, Polarity polarity)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<TypeId> filterMap(TypeId type, TypeIdPredicate predicate)
{ __builtin_trap() /* STUB: not implemented */; }

static Tags* getTags(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void attachTag(TypeId ty, const std::string& tagName)
{ __builtin_trap() /* STUB: not implemented */; }

void attachTag(Property& prop, const std::string& tagName)
{ __builtin_trap() /* STUB: not implemented */; }

// We would ideally not expose this because it could cause a footgun.
// If the Base class has a tag and you ask if Derived has that tag, it would return false.
// Unfortunately, there's already use cases that's hard to disentangle. For now, we expose it.
bool hasTag(const Tags& tags, const std::string& tagName)
{ __builtin_trap() /* STUB: not implemented */; }

bool hasTag(TypeId ty, const std::string& tagName)
{ __builtin_trap() /* STUB: not implemented */; }

bool hasTag(const Property& prop, const std::string& tagName)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFun::operator==(const TypeFun& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool GenericTypeDefinition::operator==(const GenericTypeDefinition& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

bool GenericTypePackDefinition::operator==(const GenericTypePackDefinition& rhs) const
{ __builtin_trap() /* STUB: not implemented */; }

template<>
LUAU_NOINLINE Unifiable::Bound<TypeId>* emplaceType<BoundType>(Type* ty, TypeId& tyArg)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
