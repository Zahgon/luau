// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/DumpCFG.h"
#include "Luau/Common.h"
#include "Luau/ControlFlowGraph.h"

#include <cstdio>
#include <sstream>

LUAU_FASTFLAGVARIABLE(DebugLuauLogCFG)
LUAU_FASTFLAGVARIABLE(DebugLuauDumpCFGJson)
using namespace Luau::CFG;

namespace Luau
{

static std::string getLocalName(AstLocal* local)
{ __builtin_trap() /* STUB: not implemented */; }

static std::string dumpDef(Definition* def)
{ __builtin_trap() /* STUB: not implemented */; }

// Walks an expression tree, printing locals as their resolved definition versions.
struct ExprPrinter : AstVisitor
{
    NotNull<const ControlFlowGraph> cfg;
    std::string result;

    explicit ExprPrinter(NotNull<const ControlFlowGraph> cfg)
        : cfg(cfg)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprConstantNumber* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprConstantString* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprConstantBool* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprConstantNil*) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprBinary* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprUnary* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExpr* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

static std::string dumpExpr(AstExpr* expr, NotNull<const ControlFlowGraph> cfg)
{ __builtin_trap() /* STUB: not implemented */; }

static AstExpr* findRhsExpr(Symbol sym, AstStatLocal* source)
{ __builtin_trap() /* STUB: not implemented */; }

static AstExpr* findRhsExpr(Symbol sym, AstStatAssign* source)
{ __builtin_trap() /* STUB: not implemented */; }

static std::string dumpInstruction(const Instruction* inst, NotNull<const ControlFlowGraph> cfg)
{ __builtin_trap() /* STUB: not implemented */; }

static std::string dumpBlock(const Block& block, NotNull<const ControlFlowGraph> cfg)
{ __builtin_trap() /* STUB: not implemented */; }

static const char* blockKindName(BlockKind kind)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dumpCFG(const ControlFlowGraph& cfg)
{ __builtin_trap() /* STUB: not implemented */; }

static std::string jsonEscape(const std::string& s)
{ __builtin_trap() /* STUB: not implemented */; }

static size_t indexOfBlock(const ControlFlowGraph& cfg, BlockId block)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dumpCFGJson(const ControlFlowGraph& cfg)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
