// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/TypeFunctionReductionGuesser.h"

#include "Luau/DenseHash.h"
#include "Luau/Normalize.h"
#include "Luau/ToString.h"
#include "Luau/TypeFunction.h"
#include "Luau/Type.h"
#include "Luau/TypePack.h"
#include "Luau/TypeUtils.h"
#include "Luau/VecDeque.h"
#include "Luau/VisitType.h"

#include <optional>

namespace Luau
{
struct InstanceCollector2 : TypeOnceVisitor
{
    VecDeque<TypeId> tys;
    VecDeque<TypePackId> tps;
    DenseHashSet<TypeId> cyclicInstance{nullptr};
    DenseHashSet<TypeId> instanceArguments{nullptr};

    InstanceCollector2()
        : TypeOnceVisitor("InstanceCollector2", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TypeFunctionInstanceType& it) override
    { __builtin_trap() /* STUB: not implemented */; }

    void cycle(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp, const TypeFunctionInstanceTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }
};



TypeFunctionReductionGuesser::TypeFunctionReductionGuesser(NotNull<TypeArena> arena, NotNull<BuiltinTypes> builtins, NotNull<Normalizer> normalizer)
    : arena(arena)
    , builtins(builtins)
    , normalizer(normalizer)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionReductionGuesser::isFunctionGenericsSaturated(const FunctionType& ftv, DenseHashSet<TypeId>& argsUsed)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeFunctionReductionGuesser::dumpGuesses()
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeFunctionReductionGuesser::guess(TypeId typ)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypePackId> TypeFunctionReductionGuesser::guess(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionReductionGuessResult TypeFunctionReductionGuesser::guessTypeFunctionReductionForFunctionExpr(
    const AstExprFunction& expr,
    const FunctionType* ftv,
    TypeId retTy
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> TypeFunctionReductionGuesser::guessType(TypeId arg)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionReductionGuesser::isNumericBinopFunction(const TypeFunctionInstanceType& instance)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionReductionGuesser::isComparisonFunction(const TypeFunctionInstanceType& instance)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionReductionGuesser::isOrAndFunction(const TypeFunctionInstanceType& instance)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionReductionGuesser::isNotFunction(const TypeFunctionInstanceType& instance)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionReductionGuesser::isLenFunction(const TypeFunctionInstanceType& instance)
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionReductionGuesser::isUnaryMinus(const TypeFunctionInstanceType& instance)
{ __builtin_trap() /* STUB: not implemented */; }

// Operand is assignable if it looks like a cyclic function instance, or a generic type
bool TypeFunctionReductionGuesser::operandIsAssignable(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::shared_ptr<const NormalizedType> TypeFunctionReductionGuesser::normalize(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }


std::optional<TypeId> TypeFunctionReductionGuesser::tryAssignOperandType(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeFunctionReductionGuesser::step()
{ __builtin_trap() /* STUB: not implemented */; }

void TypeFunctionReductionGuesser::infer()
{ __builtin_trap() /* STUB: not implemented */; }

bool TypeFunctionReductionGuesser::done()
{ __builtin_trap() /* STUB: not implemented */; }

void TypeFunctionReductionGuesser::inferTypeFunctionSubstitutions(TypeId ty, const TypeFunctionInstanceType* instance)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionInferenceResult TypeFunctionReductionGuesser::inferNumericBinopFunction(const TypeFunctionInstanceType* instance)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionInferenceResult TypeFunctionReductionGuesser::inferComparisonFunction(const TypeFunctionInstanceType* instance)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionInferenceResult TypeFunctionReductionGuesser::inferOrAndFunction(const TypeFunctionInstanceType* instance)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionInferenceResult TypeFunctionReductionGuesser::inferNotFunction(const TypeFunctionInstanceType* instance)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionInferenceResult TypeFunctionReductionGuesser::inferLenFunction(const TypeFunctionInstanceType* instance)
{ __builtin_trap() /* STUB: not implemented */; }

TypeFunctionInferenceResult TypeFunctionReductionGuesser::inferUnaryMinusFunction(const TypeFunctionInstanceType* instance)
{ __builtin_trap() /* STUB: not implemented */; }


} // namespace Luau
