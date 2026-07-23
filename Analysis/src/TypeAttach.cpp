// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/TypeAttach.h"

#include "Luau/Ast.h"
#include "Luau/Module.h"
#include "Luau/RecursionCounter.h"
#include "Luau/Scope.h"
#include "Luau/ToString.h"
#include "Luau/TypeInfer.h"
#include "Luau/TypePack.h"
#include "Luau/Type.h"
#include "Luau/TypeFunction.h"

#include <string>

static char* allocateString(Luau::Allocator& allocator, std::string_view contents)
{ __builtin_trap() /* STUB: not implemented */; }

template<typename... Data>
static char* allocateString(Luau::Allocator& allocator, const char* format, Data... data)
{ __builtin_trap() /* STUB: not implemented */; }

using SyntheticNames = std::unordered_map<const void*, char*>;

namespace Luau
{

static const char* getName(Allocator* allocator, SyntheticNames* syntheticNames, const GenericType& gen)
{ __builtin_trap() /* STUB: not implemented */; }

static const char* getName(Allocator* allocator, SyntheticNames* syntheticNames, const GenericTypePack& gen)
{ __builtin_trap() /* STUB: not implemented */; }

class TypeRehydrationVisitor
{
    std::map<void*, int> seen;
    int count = 0;

    bool hasSeen(const void* tv)
    { __builtin_trap() /* STUB: not implemented */; }

public:
    TypeRehydrationVisitor(Allocator* alloc, SyntheticNames* syntheticNames, const TypeRehydrationOptions& options = TypeRehydrationOptions())
        : allocator(alloc)
        , syntheticNames(syntheticNames)
        , options(options)
    { __builtin_trap() /* STUB: not implemented */; }

    AstTypePack* rehydrate(TypePackId tp);

    AstType* operator()(const PrimitiveType& ptv)
    { __builtin_trap() /* STUB: not implemented */; }

    AstType* operator()(const BlockedType& btv)
    { __builtin_trap() /* STUB: not implemented */; }

    AstType* operator()(const PendingExpansionType& petv)
    { __builtin_trap() /* STUB: not implemented */; }

    AstType* operator()(const SingletonType& stv)
    { __builtin_trap() /* STUB: not implemented */; }

    AstType* operator()(const AnyType&)
    { __builtin_trap() /* STUB: not implemented */; }

    AstType* operator()(const NoRefineType&)
    { __builtin_trap() /* STUB: not implemented */; }

    AstType* operator()(const TableType& ttv)
    { __builtin_trap() /* STUB: not implemented */; }

    AstType* operator()(const MetatableType& mtv)
    { __builtin_trap() /* STUB: not implemented */; }

    AstType* operator()(const ExternType& etv)
    { __builtin_trap() /* STUB: not implemented */; }

    AstType* operator()(const FunctionType& ftv)
    { __builtin_trap() /* STUB: not implemented */; }
    AstType* operator()(const ErrorType&)
    { __builtin_trap() /* STUB: not implemented */; }
    AstType* operator()(const GenericType& gtv)
    { __builtin_trap() /* STUB: not implemented */; }
    AstType* operator()(const Unifiable::Bound<TypeId>& bound)
    { __builtin_trap() /* STUB: not implemented */; }
    AstType* operator()(const FreeType& ft)
    { __builtin_trap() /* STUB: not implemented */; }
    AstType* operator()(const UnionType& uv)
    { __builtin_trap() /* STUB: not implemented */; }
    AstType* operator()(const IntersectionType& uv)
    { __builtin_trap() /* STUB: not implemented */; }
    AstType* operator()(const LazyType& ltv)
    { __builtin_trap() /* STUB: not implemented */; }
    AstType* operator()(const UnknownType& ttv)
    { __builtin_trap() /* STUB: not implemented */; }
    AstType* operator()(const NeverType& ttv)
    { __builtin_trap() /* STUB: not implemented */; }
    AstType* operator()(const NegationType& ntv)
    { __builtin_trap() /* STUB: not implemented */; }
    AstType* operator()(const TypeFunctionInstanceType& tfit)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    Allocator* allocator;
    SyntheticNames* syntheticNames;
    const TypeRehydrationOptions& options;
};

class TypePackRehydrationVisitor
{
public:
    TypePackRehydrationVisitor(Allocator* allocator, SyntheticNames* syntheticNames, TypeRehydrationVisitor* typeVisitor)
        : allocator(allocator)
        , syntheticNames(syntheticNames)
        , typeVisitor(typeVisitor)
    { __builtin_trap() /* STUB: not implemented */; }

    AstTypePack* operator()(const BoundTypePack& btp) const
    { __builtin_trap() /* STUB: not implemented */; }

    AstTypePack* operator()(const BlockedTypePack& btp) const
    { __builtin_trap() /* STUB: not implemented */; }

    AstTypePack* operator()(const TypePack& tp) const
    { __builtin_trap() /* STUB: not implemented */; }

    AstTypePack* operator()(const VariadicTypePack& vtp) const
    { __builtin_trap() /* STUB: not implemented */; }

    AstTypePack* operator()(const GenericTypePack& gtp) const
    { __builtin_trap() /* STUB: not implemented */; }

    AstTypePack* operator()(const FreeTypePack& gtp) const
    { __builtin_trap() /* STUB: not implemented */; }

    AstTypePack* operator()(const ErrorTypePack&) const
    { __builtin_trap() /* STUB: not implemented */; }

    AstTypePack* operator()(const TypeFunctionInstanceTypePack& tfitp) const
    { __builtin_trap() /* STUB: not implemented */; }

private:
    Allocator* allocator;
    SyntheticNames* syntheticNames;
    TypeRehydrationVisitor* typeVisitor;
};

AstTypePack* TypeRehydrationVisitor::rehydrate(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

class TypeAttacher : public AstVisitor
{
public:
    TypeAttacher(Module& checker, Luau::Allocator* alloc)
        : module(checker)
        , allocator(alloc)
    { __builtin_trap() /* STUB: not implemented */; }
    ScopePtr getScope(const Location& loc)
    { __builtin_trap() /* STUB: not implemented */; }

    AstType* typeAst(std::optional<TypeId> type)
    { __builtin_trap() /* STUB: not implemented */; }

    AstArray<Luau::AstType*> typeAstPack(TypePackId type)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatLocal* al) override
    { __builtin_trap() /* STUB: not implemented */; }

    virtual bool visitLocal(AstLocal* local)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprLocal* al) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatFor* stat) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatForIn* stat) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprFunction* fn) override
    { __builtin_trap() /* STUB: not implemented */; }

private:
    Module& module;
    Allocator* allocator;
    SyntheticNames syntheticNames;
};

void attachTypeData(SourceModule& source, Module& result)
{ __builtin_trap() /* STUB: not implemented */; }

AstType* rehydrateAnnotation(TypeId type, Allocator* allocator, const TypeRehydrationOptions& options)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
