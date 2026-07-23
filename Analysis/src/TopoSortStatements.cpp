// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/TopoSortStatements.h"

#include "Luau/Error.h"
/* Decide the order in which we typecheck Lua statements in a block.
 *
 * Algorithm:
 *
 *     1. Build up a dependency graph.
 *          i.   An AstStat is said to depend on another AstStat if it refers to it in any child node.
 *               A dependency is the relationship between the declaration of a symbol and its uses.
 *          ii.  Additionally, statements that do not define functions have a dependency on the previous non-function statement.  We do this
 *               to prevent the algorithm from checking imperative statements out-of-order.
 *     2. Walk each node in the graph in lexical order.  For each node:
 *          i.   Select the next thing `t`
 *          ii.  If `t` has no dependencies at all and is not a function definition, check it now
 *          iii. If `t` is a function definition or an expression that does not include a function call, add it to a queue `Q`.
 *          iv.  Else, toposort `Q` and check things until it is possible to check `t`
 *              * If this fails, we expect the Lua runtime to also fail, as the code is trying to use a symbol before it has been defined.
 *     3. Toposort whatever remains in `Q` and check it all.
 *
 * The end result that we want satisfies a few qualities:
 *
 *     1. Things are generally checked in lexical order.
 *     2. If a function F calls another function G that is declared out-of-order, but in a way that will work when the code is actually run, we want
 * to check G before F.
 *     3. Cyclic dependencies can be resolved by picking an arbitrary statement to check first.
 */

#include "Luau/Ast.h"
#include "Luau/DenseHash.h"
#include "Luau/Common.h"
#include "Luau/StringUtils.h"

#include <algorithm>
#include <deque>
#include <list>
#include <map>
#include <memory>
#include <set>
#include <stdexcept>
#include <optional>

namespace Luau
{

// For some reason, natvis interacts really poorly with anonymous data types
namespace detail
{

struct Identifier
{
    std::string name;    // A nice textual name
    const AstLocal* ctx; // Only used to disambiguate potentially shadowed names
};

bool operator==(const Identifier& lhs, const Identifier& rhs)
{ __builtin_trap() /* STUB: not implemented */; }

struct IdentifierHash
{
    size_t operator()(const Identifier& ident) const
    { __builtin_trap() /* STUB: not implemented */; }
};

struct Node;

struct Arcs
{
    std::set<Node*> provides;
    std::set<Node*> depends;
};

struct Node : Arcs
{
    std::optional<Identifier> name;
    AstStat* element;

    Node(const std::optional<Identifier>& name, AstStat* el)
        : name(name)
        , element(el)
    { __builtin_trap() /* STUB: not implemented */; }
};

using NodeQueue = std::deque<std::unique_ptr<Node>>;
using NodeList = std::list<std::unique_ptr<Node>>;

std::optional<Identifier> mkName(const AstExpr& expr);

Identifier mkName(const AstLocal& local)
{ __builtin_trap() /* STUB: not implemented */; }

Identifier mkName(const AstExprLocal& local)
{ __builtin_trap() /* STUB: not implemented */; }

Identifier mkName(const AstExprGlobal& global)
{ __builtin_trap() /* STUB: not implemented */; }

Identifier mkName(const AstName& name)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Identifier> mkName(const AstExprIndexName& expr)
{ __builtin_trap() /* STUB: not implemented */; }

Identifier mkName(const AstExprError& expr)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Identifier> mkName(const AstExpr& expr)
{ __builtin_trap() /* STUB: not implemented */; }

Identifier mkName(const AstStatFunction& function)
{ __builtin_trap() /* STUB: not implemented */; }

Identifier mkName(const AstStatLocalFunction& function)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Identifier> mkName(const AstStatAssign& assign)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Identifier> mkName(const AstStatLocal& local)
{ __builtin_trap() /* STUB: not implemented */; }

Identifier mkName(const AstStatTypeAlias& typealias)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Identifier> mkName(AstStat* const el)
{ __builtin_trap() /* STUB: not implemented */; }

struct ArcCollector : public AstVisitor
{
    NodeQueue& queue;
    DenseHashMap<Identifier, Node*, IdentifierHash> map;

    Node* currentArc;

    ArcCollector(NodeQueue& queue)
        : queue(queue)
        , map(Identifier{std::string{}, 0})
        , currentArc(nullptr)
    { __builtin_trap() /* STUB: not implemented */; }

    // Adds a dependency from the current node to the named node.
    void add(const Identifier& name)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprGlobal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprIndexName* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatLocalFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatAssign* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatTypeAlias* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstType* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstTypeReference* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstTypeTypeof* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstTypePack* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

struct ContainsFunctionCall : public AstVisitor
{
    bool alsoReturn = false;
    bool result = false;

    ContainsFunctionCall() = default;
    explicit ContainsFunctionCall(bool alsoReturn)
        : alsoReturn(alsoReturn)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExpr*) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprCall*) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatForIn*) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatReturn* stat) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprFunction*) override
    { __builtin_trap() /* STUB: not implemented */; }
    bool visit(AstStatFunction*) override
    { __builtin_trap() /* STUB: not implemented */; }
    bool visit(AstStatLocalFunction*) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstType* ta) override
    { __builtin_trap() /* STUB: not implemented */; }
};

bool isToposortableNode(const AstStat& stat)
{ __builtin_trap() /* STUB: not implemented */; }

bool containsToposortableNode(const std::vector<AstStat*>& block)
{ __builtin_trap() /* STUB: not implemented */; }

bool isBlockTerminator(const AstStat& stat)
{ __builtin_trap() /* STUB: not implemented */; }

// Clip arcs to and from the node
void prune(Node* next)
{ __builtin_trap() /* STUB: not implemented */; }

// Drain Q until the target's depends arcs are satisfied.  target is always added to the result.
void drain(NodeList& Q, std::vector<AstStat*>& result, Node* target)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace detail

bool containsFunctionCall(const AstStat& stat)
{ __builtin_trap() /* STUB: not implemented */; }

bool containsFunctionCallOrReturn(const AstStat& stat)
{ __builtin_trap() /* STUB: not implemented */; }

bool isFunction(const AstStat& stat)
{ __builtin_trap() /* STUB: not implemented */; }

void toposort(std::vector<AstStat*>& stats)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
