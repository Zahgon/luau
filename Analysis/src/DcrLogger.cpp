// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details

#include "Luau/DcrLogger.h"

#include <algorithm>

#include "Luau/JsonEmitter.h"

namespace Luau
{

template<typename T>
static std::string toPointerId(const T* ptr)
{ __builtin_trap() /* STUB: not implemented */; }

static std::string toPointerId(NotNull<const Constraint> ptr)
{ __builtin_trap() /* STUB: not implemented */; }

namespace Json
{

template<typename T>
void write(JsonEmitter& emitter, const T* ptr)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, NotNull<const Constraint> ptr)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const Location& location)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const ErrorSnapshot& snapshot)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const BindingSnapshot& snapshot)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const TypeBindingSnapshot& snapshot)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename K, typename V>
void write(JsonEmitter& emitter, const DenseHashMap<const K*, V>& map)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const ExprTypesAtLocation& tys)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const AnnotationTypesAtLocation& tys)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const ConstraintGenerationLog& log)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const ScopeSnapshot& snapshot)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const ConstraintBlock& block)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const ConstraintSnapshot& snapshot)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const BoundarySnapshot& snapshot)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const ConstraintStepSnapshot& snapshot)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const GeneralizeStepSnapshot& eg)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const StepSnapshot& snap)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const TypeSolveLog& log)
{ __builtin_trap() /* STUB: not implemented */; }

void write(JsonEmitter& emitter, const TypeCheckLog& log)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Json

static ScopeSnapshot snapshotScope(const Scope* scope, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string DcrLogger::compileOutput()
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::captureSource(std::string source)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::captureGenerationModule(const ModulePtr& module)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::captureGenerationError(const TypeError& error)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::pushBlock(NotNull<const Constraint> constraint, TypeId block)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::pushBlock(NotNull<const Constraint> constraint, TypePackId block)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::pushBlock(NotNull<const Constraint> constraint, NotNull<const Constraint> block)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::popBlock(TypeId block)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::popBlock(TypePackId block)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::popBlock(NotNull<const Constraint> block)
{ __builtin_trap() /* STUB: not implemented */; }

static void snapshotTypeStrings(
    const std::vector<ExprTypesAtLocation>& interestedExprs,
    const std::vector<AnnotationTypesAtLocation>& interestedAnnots,
    DenseHashMap<const void*, std::string>& map,
    ToStringOptions& opts
)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::captureBoundaryState(
    BoundarySnapshot& target,
    const Scope* rootScope,
    const std::vector<NotNull<const Constraint>>& unsolvedConstraints
)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::captureInitialSolverState(const Scope* rootScope, const std::vector<NotNull<const Constraint>>& unsolvedConstraints)
{ __builtin_trap() /* STUB: not implemented */; }

ConstraintStepSnapshot DcrLogger::prepareStepSnapshot(
    const Scope* rootScope,
    NotNull<const Constraint> current,
    bool force,
    const std::vector<NotNull<const Constraint>>& unsolvedConstraints
)
{ __builtin_trap() /* STUB: not implemented */; }

GeneralizeStepSnapshot DcrLogger::prepareGeneralizationSnapshot(
    std::string before,
    const Scope* rootScope,
    const std::vector<NotNull<const Constraint>>& unsolvedConstraints
)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::commitStepSnapshot(StepSnapshot snapshot)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::captureFinalSolverState(const Scope* rootScope, const std::vector<NotNull<const Constraint>>& unsolvedConstraints)
{ __builtin_trap() /* STUB: not implemented */; }

void DcrLogger::captureTypeCheckError(const TypeError& error)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<ConstraintBlock> DcrLogger::snapshotBlocks(NotNull<const Constraint> c)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
