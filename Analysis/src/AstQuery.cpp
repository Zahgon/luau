// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/AstQuery.h"

#include "Luau/Frontend.h"
#include "Luau/Module.h"
#include "Luau/Scope.h"
#include "Luau/TypeInfer.h"
#include "Luau/Type.h"
#include "Luau/ToString.h"

#include "Luau/Common.h"

#include <algorithm>

namespace Luau
{

namespace
{

struct AutocompleteNodeFinder : public AstVisitor
{
    const Position pos;
    std::vector<AstNode*> ancestry;

    explicit AutocompleteNodeFinder(Position pos, AstNode* root)
        : pos(pos)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExpr* expr) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStat* stat) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstType* type) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstTypeError* type) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypePack* typePack) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatBlock* block) override
    { __builtin_trap() /* STUB: not implemented */; }
};

struct FindNode : public AstVisitor
{
    const Position pos;
    const Position documentEnd;
    AstNode* best = nullptr;

    explicit FindNode(Position pos, Position documentEnd)
        : pos(pos)
        , documentEnd(documentEnd)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstNode* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatBlock* block) override
    { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace

FindFullAncestry::FindFullAncestry(Position pos, Position documentEnd, bool includeTypes)
    : pos(pos)
    , documentEnd(documentEnd)
    , includeTypes(includeTypes)
{ __builtin_trap() /* STUB: not implemented */; }

bool FindFullAncestry::visit(AstType* type)
{ __builtin_trap() /* STUB: not implemented */; }

bool FindFullAncestry::visit(AstStatFunction* node)
{ __builtin_trap() /* STUB: not implemented */; }

bool FindFullAncestry::visit(AstNode* node)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<AstNode*> findAncestryAtPositionForAutocomplete(const SourceModule& source, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<AstNode*> findAncestryAtPositionForAutocomplete(AstStatBlock* root, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<AstNode*> findAstAncestryOfPosition(const SourceModule& source, Position pos, bool includeTypes)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<AstNode*> findAstAncestryOfPosition(AstStatBlock* root, Position pos, bool includeTypes)
{ __builtin_trap() /* STUB: not implemented */; }

AstNode* findNodeAtPosition(const SourceModule& source, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

AstNode* findNodeAtPosition(AstStatBlock* root, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

AstExpr* findExprAtPosition(const SourceModule& source, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

ScopePtr findScopeAtPosition(const Module& module, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> findTypeAtPosition(const Module& module, const SourceModule& sourceModule, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<TypeId> findExpectedTypeAtPosition(const Module& module, const SourceModule& sourceModule, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<AstStatLocal*> findBindingLocalStatement(const SourceModule& source, const Binding& binding)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<Binding> findBindingAtPosition(const Module& module, const SourceModule& source, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{
struct FindExprOrLocal : public AstVisitor
{
    const Position pos;
    ExprOrLocal result;

    explicit FindExprOrLocal(Position pos)
        : pos(pos)
    { __builtin_trap() /* STUB: not implemented */; }

    // We want to find the result with the smallest location range.
    bool isCloserMatch(Location newLocation)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatBlock* block) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExpr* expr) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visitLocal(AstLocal* local)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatLocalFunction* function) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatLocal* al) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprFunction* fn) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatFor* forStat) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatForIn* forIn) override
    { __builtin_trap() /* STUB: not implemented */; }
};
}; // namespace

ExprOrLocal findExprOrLocalAtPosition(const SourceModule& source, Position pos)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<DocumentationSymbol> checkOverloadedDocumentationSymbol(
    const Module& module,
    const TypeId ty,
    const AstExpr* parentExpr,
    std::optional<DocumentationSymbol> documentationSymbol
)
{ __builtin_trap() /* STUB: not implemented */; }

static std::optional<DocumentationSymbol> getMetatableDocumentation(
    const Module& module,
    AstExpr* parentExpr,
    const TableType* mtable,
    const AstName& index
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<DocumentationSymbol> getDocumentationSymbolAtPosition(const SourceModule& source, const Module& module, Position position)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
