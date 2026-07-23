// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/RequireTracer.h"

#include "Luau/Ast.h"
#include "Luau/Module.h"

namespace Luau
{

struct RequireTracer : AstVisitor
{
    RequireTracer(RequireTraceResult& result, FileResolver* fileResolver, const ModuleName& currentModuleName)
        : result(result)
        , fileResolver(fileResolver)
        , currentModuleName(currentModuleName)
        , locals(nullptr)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprTypeAssertion* expr) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprCall* expr) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatLocal* stat) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatAssign* stat) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstType* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstTypePack* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    AstNode* getDependent(AstNode* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void process(const TypeCheckLimits& limits)
    { __builtin_trap() /* STUB: not implemented */; }

    RequireTraceResult& result;
    FileResolver* fileResolver;
    ModuleName currentModuleName;

    DenseHashMap<AstLocal*, AstExpr*> locals;
    std::vector<AstNode*> work;
    std::vector<AstExprCall*> requireCalls;
};

RequireTraceResult traceRequires(FileResolver* fileResolver, AstStatBlock* root, const ModuleName& currentModuleName, const TypeCheckLimits& limits)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
