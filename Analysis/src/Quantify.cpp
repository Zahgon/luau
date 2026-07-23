// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/Quantify.h"

#include "Luau/Scope.h"
#include "Luau/Substitution.h"
#include "Luau/TxnLog.h"
#include "Luau/Type.h"
#include "Luau/VisitType.h"


namespace Luau
{

struct Quantifier final : TypeOnceVisitor
{
    TypeLevel level;
    std::vector<TypeId> generics;
    std::vector<TypePackId> genericPacks;
    Scope* scope = nullptr;
    bool seenGenericType = false;
    bool seenMutableType = false;

    explicit Quantifier(TypeLevel level)
        : TypeOnceVisitor("Quantifier", /* skipBoundTypes */ false)
        , level(level)
    { __builtin_trap() /* STUB: not implemented */; }

    /// @return true if outer encloses inner
    bool subsumes(Scope* outer, Scope* inner)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FreeType& ftv) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TableType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const FreeTypePack& ftp) override
    { __builtin_trap() /* STUB: not implemented */; }
};

void quantify(TypeId ty, TypeLevel level)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
