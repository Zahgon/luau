// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Clone.h"

#include "Luau/Ast.h"
#include "Luau/Common.h"
#include "Luau/NotNull.h"
#include "Luau/Type.h"
#include "Luau/TypeOrPack.h"
#include "Luau/TypePack.h"
#include "Luau/TypeUtils.h"
#include "Luau/Unifiable.h"
#include "Luau/VisitType.h"

LUAU_FASTFLAG(LuauSolverV2)

// For each `Luau::clone` call, we will clone only up to N amount of types _and_ packs, as controlled by this limit.
LUAU_FASTINTVARIABLE(LuauTypeCloneIterationLimit, 100'000)
LUAU_FASTFLAG(LuauRemovePrimitiveTypeConstraintAndSubtypingUnifier)

namespace Luau
{

namespace
{

class TypeCloner
{

protected:
    NotNull<TypeArena> arena;
    NotNull<BuiltinTypes> builtinTypes;

    // A queue of kinds where we cloned it, but whose interior types hasn't
    // been updated to point to new clones. Once all of its interior types
    // has been updated, it gets removed from the queue.
    std::vector<TypeOrPack> queue;

    NotNull<SeenTypes> types;
    NotNull<SeenTypePacks> packs;

    TypeId forceTy = nullptr;
    TypePackId forceTp = nullptr;

    int steps = 0;

public:
    TypeCloner(
        NotNull<TypeArena> arena,
        NotNull<BuiltinTypes> builtinTypes,
        NotNull<SeenTypes> types,
        NotNull<SeenTypePacks> packs,
        TypeId forceTy,
        TypePackId forceTp
    )
        : arena(arena)
        , builtinTypes(builtinTypes)
        , types(types)
        , packs(packs)
        , forceTy(forceTy)
        , forceTp(forceTp)
    { __builtin_trap() /* STUB: not implemented */; }

    virtual ~TypeCloner() = default;

    TypeId clone(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    TypePackId clone(TypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    bool hasExceededIterationLimit() const
    { __builtin_trap() /* STUB: not implemented */; }

    void run()
    { __builtin_trap() /* STUB: not implemented */; }

protected:
    std::optional<TypeId> find(TypeId ty) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypePackId> find(TypePackId tp) const
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeOrPack> find(TypeOrPack kind) const
    { __builtin_trap() /* STUB: not implemented */; }

public:
    virtual TypeId shallowClone(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    virtual TypePackId shallowClone(TypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    Property shallowClone(const Property& p)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeOrPack kind)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(ErrorType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(BoundType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(FreeType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(GenericType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(PrimitiveType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(BlockedType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(PendingExpansionType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(SingletonType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(FunctionType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TableType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(MetatableType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(ExternType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(AnyType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(NoRefineType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(UnionType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(IntersectionType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    virtual void cloneChildren(LazyType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(UnknownType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(NeverType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(NegationType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionInstanceType* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(FreeTypePack* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(GenericTypePack* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(BlockedTypePack* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(BoundTypePack* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(ErrorTypePack* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(VariadicTypePack* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypePack* t)
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(TypeFunctionInstanceTypePack* t)
    { __builtin_trap() /* STUB: not implemented */; }
};

class FragmentAutocompleteTypeCloner final : public TypeCloner
{
    Scope* replacementForNullScope = nullptr;

public:
    FragmentAutocompleteTypeCloner(
        NotNull<TypeArena> arena,
        NotNull<BuiltinTypes> builtinTypes,
        NotNull<SeenTypes> types,
        NotNull<SeenTypePacks> packs,
        TypeId forceTy,
        TypePackId forceTp,
        Scope* replacementForNullScope
    )
        : TypeCloner(arena, builtinTypes, types, packs, forceTy, forceTp)
        , replacementForNullScope(replacementForNullScope)
    { __builtin_trap() /* STUB: not implemented */; }

    TypeId shallowClone(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    TypePackId shallowClone(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    void cloneChildren(LazyType* t) override
    { __builtin_trap() /* STUB: not implemented */; }
};


} // namespace

TypePackId shallowClone(TypePackId tp, TypeArena& dest, CloneState& cloneState, bool clonePersistentTypes)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId shallowClone(TypeId typeId, TypeArena& dest, CloneState& cloneState, bool clonePersistentTypes)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId clone(TypePackId tp, TypeArena& dest, CloneState& cloneState)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId clone(TypeId typeId, TypeArena& dest, CloneState& cloneState)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFun clone(const TypeFun& typeFun, TypeArena& dest, CloneState& cloneState)
{ __builtin_trap() /* STUB: not implemented */; }

Binding clone(const Binding& binding, TypeArena& dest, CloneState& cloneState)
{ __builtin_trap() /* STUB: not implemented */; }

TypePackId cloneIncremental(TypePackId tp, TypeArena& dest, CloneState& cloneState, Scope* freshScopeForFreeTypes)
{ __builtin_trap() /* STUB: not implemented */; }

TypeId cloneIncremental(TypeId typeId, TypeArena& dest, CloneState& cloneState, Scope* freshScopeForFreeTypes)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFun cloneIncremental(const TypeFun& typeFun, TypeArena& dest, CloneState& cloneState, Scope* freshScopeForFreeTypes)
{ __builtin_trap() /* STUB: not implemented */; }

Binding cloneIncremental(const Binding& binding, TypeArena& dest, CloneState& cloneState, Scope* freshScopeForFreeTypes)
{ __builtin_trap() /* STUB: not implemented */; }


} // namespace Luau
