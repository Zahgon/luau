// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/DataFlowGraph.h"

#include "Luau/Ast.h"
#include "Luau/BuiltinDefinitions.h"
#include "Luau/Def.h"
#include "Luau/Common.h"
#include "Luau/Error.h"
#include "Luau/TimeTrace.h"

#include <optional>

LUAU_FASTFLAG(DebugLuauFreezeArena)
LUAU_FASTFLAG(LuauSolverV2)
LUAU_FASTFLAG(DebugLuauUserDefinedClasses)
LUAU_FASTFLAGVARIABLE(LuauDoNotOverwriteAstDefs)
LUAU_FASTFLAGVARIABLE(LuauAvoidTrivialPhis)

namespace Luau
{

bool doesCallError(const AstExprCall* call); // TypeInfer.cpp

struct PushScope
{
    ScopeStack& stack;
    size_t previousSize;

    PushScope(ScopeStack& stack, DfgScope* scope)
        : stack(stack)
        , previousSize(stack.size())
    { __builtin_trap() /* STUB: not implemented */; }

    ~PushScope()
    { __builtin_trap() /* STUB: not implemented */; }
};

const RefinementKey* RefinementKeyArena::leaf(DefId def)
{ __builtin_trap() /* STUB: not implemented */; }

const RefinementKey* RefinementKeyArena::node(const RefinementKey* parent, DefId def, const std::string& propName)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowGraph::DataFlowGraph(NotNull<DefArena> defArena, NotNull<RefinementKeyArena> keyArena)
    : defArena{defArena}
    , keyArena{keyArena}
{ __builtin_trap() /* STUB: not implemented */; }

DefId DataFlowGraph::getDef(const AstExpr* expr) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<DefId> DataFlowGraph::getDefOptional(const AstExpr* expr) const
{ __builtin_trap() /* STUB: not implemented */; }

DefId DataFlowGraph::getDef(const AstLocal* local) const
{ __builtin_trap() /* STUB: not implemented */; }

DefId DataFlowGraph::getDef(const AstStatDeclareGlobal* global) const
{ __builtin_trap() /* STUB: not implemented */; }

DefId DataFlowGraph::getDef(const AstStatDeclareFunction* func) const
{ __builtin_trap() /* STUB: not implemented */; }

const RefinementKey* DataFlowGraph::getRefinementKey(const AstExpr* expr) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Symbol> DataFlowGraph::getSymbolFromDef(const Def* def) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<DefId> DfgScope::lookup(Symbol symbol) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<DefId> DfgScope::lookup(DefId def, const std::string& key) const
{ __builtin_trap() /* STUB: not implemented */; }

void DfgScope::inherit(const DfgScope* childScope)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowGraphBuilder::DataFlowGraphBuilder(NotNull<DefArena> defArena, NotNull<RefinementKeyArena> keyArena)
    : graph{defArena, keyArena}
    , defArena{defArena}
    , keyArena{keyArena}
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowGraph DataFlowGraphBuilder::build(
    AstStatBlock* block,
    NotNull<DefArena> defArena,
    NotNull<RefinementKeyArena> keyArena,
    NotNull<struct InternalErrorReporter> handle
)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowGraph DataFlowGraphBuilder::empty(NotNull<DefArena> defArena, NotNull<RefinementKeyArena> keyArena)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::resolveCaptures()
{ __builtin_trap() /* STUB: not implemented */; }

NotNull<DfgScope> DataFlowGraphBuilder::currentScope()
{ __builtin_trap() /* STUB: not implemented */; }

DfgScope* DataFlowGraphBuilder::makeChildScope(DfgScope::ScopeType scopeType)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::join(DfgScope* p, DfgScope* a, DfgScope* b)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::joinBindings(DfgScope* p, const DfgScope& a, const DfgScope& b)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::joinProps(DfgScope* result, const DfgScope& a, const DfgScope& b)
{ __builtin_trap() /* STUB: not implemented */; }

DefId DataFlowGraphBuilder::lookup(Symbol symbol, Location location)
{ __builtin_trap() /* STUB: not implemented */; }

DefId DataFlowGraphBuilder::lookup(DefId def, const std::string& key, Location location)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatBlock* b)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visitBlockWithoutChildScope(AstStatBlock* b)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStat* s)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatIf* i)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatWhile* w)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatRepeat* r)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatBreak* b)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatContinue* c)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatReturn* r)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatExpr* e)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatLocal* l)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatFor* f)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatForIn* f)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatAssign* a)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatCompoundAssign* c)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatFunction* f)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatLocalFunction* l)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatTypeAlias* t)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatTypeFunction* f)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatDeclareGlobal* d)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatDeclareFunction* d)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatDeclareExternType* d)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatClass* d)
{ __builtin_trap() /* STUB: not implemented */; }

ControlFlow DataFlowGraphBuilder::visit(AstStatError* error)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExpr* e)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprGroup* group)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprLocal* l)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprGlobal* g)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprCall* c)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprIndexName* i)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprIndexExpr* i)
{ __builtin_trap() /* STUB: not implemented */; }
DataFlowResult DataFlowGraphBuilder::visitFunction(AstExprFunction* f, NotNull<DfgScope> signatureScope)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprFunction* f)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprTable* t)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprUnary* u)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprBinary* b)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprTypeAssertion* t)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprIfElse* i)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprInterpString* i)
{ __builtin_trap() /* STUB: not implemented */; }

DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprInstantiate* i)
{ __builtin_trap() /* STUB: not implemented */; }


DataFlowResult DataFlowGraphBuilder::visitExpr(AstExprError* error)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitLValue(AstExpr* e, DefId incomingDef)
{ __builtin_trap() /* STUB: not implemented */; }

DefId DataFlowGraphBuilder::visitLValue(AstExprLocal* l, DefId incomingDef)
{ __builtin_trap() /* STUB: not implemented */; }

DefId DataFlowGraphBuilder::visitLValue(AstExprGlobal* g, DefId incomingDef)
{ __builtin_trap() /* STUB: not implemented */; }

DefId DataFlowGraphBuilder::visitLValue(AstExprIndexName* i, DefId incomingDef)
{ __builtin_trap() /* STUB: not implemented */; }

DefId DataFlowGraphBuilder::visitLValue(AstExprIndexExpr* i, DefId incomingDef)
{ __builtin_trap() /* STUB: not implemented */; }

DefId DataFlowGraphBuilder::visitLValue(AstExprError* error, DefId incomingDef)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitType(AstType* t)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitType(AstTypeReference* r)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitType(AstTypeTable* t)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitType(AstTypeFunction* f)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitType(AstTypeTypeof* t)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitType(AstTypeUnion* u)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitType(AstTypeIntersection* i)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitType(AstTypeError* error)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitTypePack(AstTypePack* p)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitTypePack(AstTypePackExplicit* e)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitTypePack(AstTypePackVariadic* v)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitTypeList(AstTypeList l)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitGenerics(AstArray<AstGenericType*> g)
{ __builtin_trap() /* STUB: not implemented */; }

void DataFlowGraphBuilder::visitGenericPacks(AstArray<AstGenericTypePack*> g)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
