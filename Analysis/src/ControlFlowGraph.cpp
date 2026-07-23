// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/ControlFlowGraph.h"
#include "Luau/Ast.h"
#include "Luau/AstUtils.h"
#include "Luau/Common.h"

#include <algorithm>
#include <memory>
#include <optional>

LUAU_FASTFLAG(DebugLuauFreezeArena)

namespace Luau::CFG
{

namespace CFGRefinement
{

RefinementId RefinementArena::proposition(DefId def, bool sense)
{ __builtin_trap() /* STUB: not implemented */; }

RefinementId RefinementArena::typeProposition(DefId def, std::optional<std::string> type, bool isTypeof, bool sense)
{ __builtin_trap() /* STUB: not implemented */; }

RefinementId RefinementArena::conjunction(RefinementId lhs, RefinementId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

RefinementId RefinementArena::disjunction(RefinementId lhs, RefinementId rhs)
{ __builtin_trap() /* STUB: not implemented */; }

RefinementId RefinementArena::negation(RefinementId r)
{ __builtin_trap() /* STUB: not implemented */; }

void RefinementArena::freeze()
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace CFGRefinement

Block::Block(BlockKind kind, std::string debugName)
    : kind(kind)
    , debugName(debugName)
{ __builtin_trap() /* STUB: not implemented */; }

void Block::addSuccessor(Block* target)
{ __builtin_trap() /* STUB: not implemented */; }

bool Block::containsDefinition(Symbol sym) const
{ __builtin_trap() /* STUB: not implemented */; }

Definition* Block::getReachingDefinition(Symbol sym) const
{ __builtin_trap() /* STUB: not implemented */; }

void Block::setReachingDefinition(Symbol sym, DefId def)
{ __builtin_trap() /* STUB: not implemented */; }

const std::vector<InstrId>& Block::getInstructions() const
{ __builtin_trap() /* STUB: not implemented */; }

const std::vector<BlockId>& Block::getPredecessors() const
{ __builtin_trap() /* STUB: not implemented */; }

const std::vector<BlockId>& Block::getSuccessors() const
{ __builtin_trap() /* STUB: not implemented */; }

Block* CFGAllocator::newBlock(BlockKind kind, std::string debugName)
{ __builtin_trap() /* STUB: not implemented */; }

DefId CFGAllocator::newDefinition(Symbol sym, size_t version)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGAllocator::freeze()
{ __builtin_trap() /* STUB: not implemented */; }

BlockId ControlFlowGraph::newBlock(BlockKind kind, std::string debugName)
{ __builtin_trap() /* STUB: not implemented */; }

void ControlFlowGraph::computeRPO()
{ __builtin_trap() /* STUB: not implemented */; }

Definition* ControlFlowGraph::resolve(Definition* def) const
{ __builtin_trap() /* STUB: not implemented */; }

Definition* ControlFlowGraph::getUseDef(AstExpr* expr) const
{ __builtin_trap() /* STUB: not implemented */; }

Definition* ControlFlowGraph::getLhsDef(const LValue& lv) const
{ __builtin_trap() /* STUB: not implemented */; }


CFGBuilder::CFGBuilder(NotNull<CFGAllocator> allocator)
    : cfg(std::make_unique<ControlFlowGraph>(allocator))
    , allocator(allocator)
    , currentBlock(cfg->newBlock(BlockKind::Entry, "Entry Block"))
{ __builtin_trap() /* STUB: not implemented */; }

std::unique_ptr<ControlFlowGraph> CFGBuilder::makeCFG(NotNull<CFGAllocator> allocator, AstStatBlock* block)
{ __builtin_trap() /* STUB: not implemented */; }

bool CFGBuilder::isSealed(Block* b)
{ __builtin_trap() /* STUB: not implemented */; }

// The CFGBuilder walks a AstStatBlock and labels definitions in SSA form.
// When we finish walking a block and labelling each def, the block is 'filled'
// Filled blocks are allowed to have successors
// a block is sealed, if no predecessors need to be added
// Because only filled blocks can have successors, predecessors are always filled.
// You should seal a block when you are sure that no more predecessors will be added to it.
// E.g. When lowering a while loop, the condition block might have a back edge from the body of the while loop
// You can only seal this when the body has finished lowering, since that is the last
// predecessor that must be added
void CFGBuilder::seal(Block* b)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGBuilder::lower(AstStat* statement)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGBuilder::lower(AstStatExpr* stat)
{ __builtin_trap() /* STUB: not implemented */; }

bool CFGBuilder::tryLowerAssertion(AstExprCall* call)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGBuilder::lower(AstStatBlock* statement)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGBuilder::lower(AstStatLocal* local)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Symbol> extractLValueSymbol(AstExpr* target)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGBuilder::lower(AstStatAssign* assn)
{ __builtin_trap() /* STUB: not implemented */; }

Block* CFGBuilder::newBlock(BlockKind kind, std::string debugName, Block* pred)
{ __builtin_trap() /* STUB: not implemented */; }

DefId CFGBuilder::newDefinition(Symbol sym)
{ __builtin_trap() /* STUB: not implemented */; }

std::pair<InstrId, NotNull<Join>> CFGBuilder::emitJoin(Block* block, Symbol sym)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGBuilder::lower(AstStatIf* statIf)
{ __builtin_trap() /* STUB: not implemented */; }


void CFGBuilder::lower(AstStatWhile* statWhile)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGBuilder::lowerExpr(AstExpr* expr)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGBuilder::lowerExpr(AstExprLocal* local)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGBuilder::lowerExpr(AstExprCall* call)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<CFGRefinement::RefinementId> CFGBuilder::resolveCondition(AstExpr* condition)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGBuilder::emitRefineInstruction(Block* block, CFGRefinement::RefinementId refinement)
{ __builtin_trap() /* STUB: not implemented */; }

DefId CFGBuilder::readVariable(BlockId block, Symbol sym)
{ __builtin_trap() /* STUB: not implemented */; }

DefId CFGBuilder::fillJoinOperands(Block* block, InstrId instr, Join* j)
{ __builtin_trap() /* STUB: not implemented */; }


DefId CFGBuilder::trimTrivialJoin(InstrId inst, Join* j)
{ __builtin_trap() /* STUB: not implemented */; }

void CFGBuilder::recordUses(InstrId inst)
{ __builtin_trap() /* STUB: not implemented */; }

size_t CFGBuilder::nextVersionIndex(Symbol sym)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau::CFG
