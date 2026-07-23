// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/TableLiteralInference.h"

#include "Luau/Ast.h"
#include "Luau/Common.h"
#include "Luau/ConstraintSolver.h"
#include "Luau/HashUtil.h"
#include "Luau/IterativeTypeVisitor.h"
#include "Luau/Simplify.h"
#include "Luau/Subtyping.h"
#include "Luau/Type.h"
#include "Luau/ToString.h"
#include "Luau/TypeUtils.h"
#include "Luau/Unifier2.h"

LUAU_FASTFLAGVARIABLE(LuauBidirectionalInferenceVariadics)
LUAU_FASTFLAGVARIABLE(LuauBidirectionalInferenceBetterLambdaHandling)
LUAU_FASTFLAG(LuauBidirectionalInferenceSimplifyTables)

namespace Luau
{

namespace
{

struct FindFunctionTypeIn : IterativeTypeVisitor
{
    int numberOfLambdaParameters;
    const FunctionType* candidate = nullptr;
    bool ambiguous = false;

    explicit FindFunctionTypeIn(int numberOfLambdaParameters)
        : IterativeTypeVisitor("FindFunctionTypeIn", true, true)
        , numberOfLambdaParameters(numberOfLambdaParameters)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const UnionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const IntersectionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FunctionType& ftv) override
    { __builtin_trap() /* STUB: not implemented */; }
};

struct BidirectionalTypePusher
{

    NotNull<DenseHashMap<const AstExpr*, TypeId>> astTypes;
    NotNull<DenseHashMap<const AstExpr*, TypeId>> astExpectedTypes;

    NotNull<ConstraintSolver> solver;
    NotNull<const Constraint> constraint;
    NotNull<DenseHashSet<const void*>> genericTypesAndPacks;
    NotNull<Unifier2> unifier;
    NotNull<Subtyping> subtyping;

    std::vector<IncompleteInference> incompleteInferences;

    DenseHashSet<std::pair<TypeId, const AstExpr*>, PairHash<TypeId, const AstExpr*>> seen{{nullptr, nullptr}};

    BidirectionalTypePusher(
        NotNull<DenseHashMap<const AstExpr*, TypeId>> astTypes,
        NotNull<DenseHashMap<const AstExpr*, TypeId>> astExpectedTypes,
        NotNull<ConstraintSolver> solver,
        NotNull<const Constraint> constraint,
        NotNull<DenseHashSet<const void*>> genericTypesAndPacks,
        NotNull<Unifier2> unifier,
        NotNull<Subtyping> subtyping
    )
        : astTypes{astTypes}
        , astExpectedTypes{astExpectedTypes}
        , solver{solver}
        , constraint{constraint}
        , genericTypesAndPacks{genericTypesAndPacks}
        , unifier{unifier}
        , subtyping{subtyping}
    { __builtin_trap() /* STUB: not implemented */; }

    TypeId pushType(TypeId expectedType, const AstExpr* expr)
    { __builtin_trap() /* STUB: not implemented */; }
};
} // namespace

PushTypeResult pushTypeInto(
    NotNull<DenseHashMap<const AstExpr*, TypeId>> astTypes,
    NotNull<DenseHashMap<const AstExpr*, TypeId>> astExpectedTypes,
    NotNull<ConstraintSolver> solver,
    NotNull<const Constraint> constraint,
    NotNull<DenseHashSet<const void*>> genericTypesAndPacks,
    NotNull<Unifier2> unifier,
    NotNull<Subtyping> subtyping,
    TypeId expectedType,
    const AstExpr* expr
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
