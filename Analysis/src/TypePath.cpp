// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/TypePath.h"

#include "Luau/Anyification.h"
#include "Luau/Common.h"
#include "Luau/DenseHash.h"
#include "Luau/ToString.h"
#include "Luau/Type.h"
#include "Luau/TypeArena.h"
#include "Luau/TypeFwd.h"
#include "Luau/TypePack.h"
#include "Luau/TypeOrPack.h"

#include <functional>
#include <optional>
#include <sstream>

LUAU_FASTFLAG(LuauSubtypingMissingPropertiesAsNil)

// Maximum number of steps to follow when traversing a path. May not always
// equate to the number of components in a path, depending on the traversal
// logic.
LUAU_DYNAMIC_FASTINTVARIABLE(LuauTypePathMaximumTraverseSteps, 100);

namespace Luau
{

namespace TypePath
{

Property::Property(std::string name)
    : name(std::move(name))
{ __builtin_trap() /* STUB: not implemented */; }

Property Property::read(std::string name)
{ __builtin_trap() /* STUB: not implemented */; }

Property Property::write(std::string name)
{ __builtin_trap() /* STUB: not implemented */; }

bool Property::operator==(const Property& other) const
{ __builtin_trap() /* STUB: not implemented */; }

bool Index::operator==(const Index& other) const
{ __builtin_trap() /* STUB: not implemented */; }

bool PackSlice::operator==(const PackSlice& other) const
{ __builtin_trap() /* STUB: not implemented */; }

bool Reduction::operator==(const Reduction& other) const
{ __builtin_trap() /* STUB: not implemented */; }

bool GenericPackMapping::operator==(const GenericPackMapping& other) const
{ __builtin_trap() /* STUB: not implemented */; }

Path Path::append(const Path& suffix) const
{ __builtin_trap() /* STUB: not implemented */; }

Path Path::push(Component component) const
{ __builtin_trap() /* STUB: not implemented */; }

Path Path::push_front(Component component) const
{ __builtin_trap() /* STUB: not implemented */; }

Path Path::pop() const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Component> Path::last() const
{ __builtin_trap() /* STUB: not implemented */; }

bool Path::empty() const
{ __builtin_trap() /* STUB: not implemented */; }

bool Path::operator==(const Path& other) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t PathHash::operator()(const Property& prop) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t PathHash::operator()(const Index& idx) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t PathHash::operator()(const TypeField& field) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t PathHash::operator()(const PackField& field) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t PathHash::operator()(const PackSlice& slice) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t PathHash::operator()(const Reduction& reduction) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t PathHash::operator()(const GenericPackMapping& mapping) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t PathHash::operator()(const Component& component) const
{ __builtin_trap() /* STUB: not implemented */; }

size_t PathHash::operator()(const Path& path) const
{ __builtin_trap() /* STUB: not implemented */; }

Path PathBuilder::build()
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::readProp(std::string name)
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::writeProp(std::string name)
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::prop(std::string name)
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::index(size_t i)
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::mt()
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::lb()
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::ub()
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::indexKey()
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::indexValue()
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::negated()
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::variadic()
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::args()
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::rets()
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::tail()
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::packSlice(size_t start_index)
{ __builtin_trap() /* STUB: not implemented */; }

PathBuilder& PathBuilder::mappedGenericPack(TypePackId mappedType)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace TypePath

namespace
{

struct TraversalState
{
    TraversalState(TypeId root, const NotNull<BuiltinTypes> builtinTypes, TypeArena* arena)
        : current(root)
        , builtinTypes(builtinTypes)
        , arena(arena)
    { __builtin_trap() /* STUB: not implemented */; }

    TraversalState(TypePackId root, NotNull<BuiltinTypes> builtinTypes, TypeArena* arena)
        : current(root)
        , builtinTypes(builtinTypes)
        , arena(arena)
    { __builtin_trap() /* STUB: not implemented */; }

    TypeOrPack current;
    NotNull<BuiltinTypes> builtinTypes;
    NotNull<TypeArena> arena;
    int steps = 0;
    bool encounteredErrorSuppression = false;

    void updateCurrent(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    void updateCurrent(TypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

    bool tooLong()
    { __builtin_trap() /* STUB: not implemented */; }

    bool checkInvariants()
    { __builtin_trap() /* STUB: not implemented */; }

    bool traverse(const TypePath::Property& property)
    { __builtin_trap() /* STUB: not implemented */; }

    bool traverse(const TypePath::Index& index)
    { __builtin_trap() /* STUB: not implemented */; }

    bool traverse(TypePath::TypeField field)
    { __builtin_trap() /* STUB: not implemented */; }

    bool traverse(TypePath::Reduction reduction)
    { __builtin_trap() /* STUB: not implemented */; }

    bool traverse(TypePath::PackField field)
    { __builtin_trap() /* STUB: not implemented */; }

    bool traverse(const TypePath::PackSlice slice)
    { __builtin_trap() /* STUB: not implemented */; }

    bool traverse(const TypePath::GenericPackMapping mapping)
    { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace

std::string toString(const TypePath::Path& path, bool prefixDot)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toStringHuman(const TypePath::Path& path)
{ __builtin_trap() /* STUB: not implemented */; }

static bool traverse(TraversalState& state, const Path& path)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeOrPack> traverse(const TypePackId root, const Path& path, const NotNull<BuiltinTypes> builtinTypes, const NotNull<TypeArena> arena)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeOrPack> traverse(const TypeId root, const Path& path, const NotNull<BuiltinTypes> builtinTypes, const NotNull<TypeArena> arena)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> traverseForType(const TypeId root, const Path& path, const NotNull<BuiltinTypes> builtinTypes, const NotNull<TypeArena> arena)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> traverseForType(
    const TypePackId root,
    const Path& path,
    const NotNull<BuiltinTypes> builtinTypes,
    const NotNull<TypeArena> arena
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> traverseForPack(
    const TypeId root,
    const Path& path,
    const NotNull<BuiltinTypes> builtinTypes,
    const NotNull<TypeArena> arena
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> traverseForPack(
    const TypePackId root,
    const Path& path,
    const NotNull<BuiltinTypes> builtinTypes,
    const NotNull<TypeArena> arena
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<size_t> traverseForIndex(const Path& path)
{ __builtin_trap() /* STUB: not implemented */; }

TypePack flattenPackWithPath(TypePackId root, const Path& path)
{ __builtin_trap() /* STUB: not implemented */; }

TypePack traverseForFlattenedPack(const TypeId root, const Path& path, const NotNull<BuiltinTypes> builtinTypes, const NotNull<TypeArena> arena)
{ __builtin_trap() /* STUB: not implemented */; }

bool matchesPrefix(const Path& prefix, const Path& full)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
