// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Module.h"

#include "Luau/Clone.h"
#include "Luau/Common.h"
#include "Luau/ConstraintGenerator.h"
#include "Luau/Normalize.h"
#include "Luau/RecursionCounter.h"
#include "Luau/Scope.h"
#include "Luau/Type.h"
#include "Luau/TypeInfer.h"
#include "Luau/TypePack.h"
#include "Luau/VisitType.h"

#include <algorithm>

LUAU_FASTFLAGVARIABLE(LuauDoNotExportBrokenTypeFunction)

namespace Luau
{

static void defaultLogLuau(std::string_view context, std::string_view input)
{ __builtin_trap() /* STUB: not implemented */; }

Luau::LogLuauProc logLuau = &defaultLogLuau;

void setLogLuau(LogLuauProc ll)
{ __builtin_trap() /* STUB: not implemented */; }

void resetLogLuauProc()
{ __builtin_trap() /* STUB: not implemented */; }

static bool contains(Position pos, Comment comment)
{ __builtin_trap() /* STUB: not implemented */; }

bool isWithinComment(const std::vector<Comment>& commentLocations, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

bool isWithinComment(const SourceModule& sourceModule, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

bool isWithinComment(const ParseResult& result, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

bool isWithinHotComment(const std::vector<HotComment>& hotComments, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

bool isWithinHotComment(const SourceModule& sourceModule, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

bool isWithinHotComment(const ParseResult& result, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

struct ClonePublicInterface : Substitution
{
    NotNull<BuiltinTypes> builtinTypes;
    NotNull<Module> module;
    SolverMode solverMode;
    bool internalTypeEscaped = false;

    ClonePublicInterface(const TxnLog* log, NotNull<BuiltinTypes> builtinTypes, Module* module, SolverMode solverMode)
        : Substitution(log, &module->interfaceTypes)
        , builtinTypes(builtinTypes)
        , module(module)
        , solverMode(solverMode)
    { __builtin_trap() /* STUB: not implemented */; }

    bool isNewSolver() const
    { __builtin_trap() /* STUB: not implemented */; }

    bool isDirty(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool isDirty(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool ignoreChildrenVisit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool ignoreChildrenVisit(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    TypeId clean(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    TypePackId clean(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    TypeId cloneType(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    TypePackId cloneTypePack(TypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

    TypeFun cloneTypeFun(const TypeFun& tf)
    { __builtin_trap() /* STUB: not implemented */; }
};

Module::~Module()
{ __builtin_trap() /* STUB: not implemented */; }

void Module::clonePublicInterface(NotNull<BuiltinTypes> builtinTypes, InternalErrorReporter& ice, SolverMode mode)
{ __builtin_trap() /* STUB: not implemented */; }

bool Module::hasModuleScope() const
{ __builtin_trap() /* STUB: not implemented */; }

ScopePtr Module::getModuleScope() const
{ __builtin_trap() /* STUB: not implemented */; }

void synthesizeExportReturn(NotNull<BuiltinTypes> builtinTypes, NotNull<Module> module)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
