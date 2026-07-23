// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/AstJsonEncoder.h"

#include "Luau/Ast.h"
#include "Luau/ParseResult.h"
#include "Luau/StringUtils.h"
#include "Luau/Common.h"

#include <math.h>

LUAU_FASTFLAG(LuauTrackPrefixLocal)

namespace Luau
{

struct AstJsonEncoder : public AstVisitor
{
    static constexpr int CHUNK_SIZE = 1024;
    std::vector<std::string> chunks;
    bool comma = false;

    AstJsonEncoder()
    { __builtin_trap() /* STUB: not implemented */; }

    std::string str()
    { __builtin_trap() /* STUB: not implemented */; }

    bool pushComma()
    { __builtin_trap() /* STUB: not implemented */; }

    void popComma(bool c)
    { __builtin_trap() /* STUB: not implemented */; }

    void newChunk()
    { __builtin_trap() /* STUB: not implemented */; }

    void appendChunk(std::string_view sv)
    { __builtin_trap() /* STUB: not implemented */; }

    void writeRaw(std::string_view sv)
    { __builtin_trap() /* STUB: not implemented */; }

    void writeRaw(char c)
    { __builtin_trap() /* STUB: not implemented */; }

    void writeType(std::string_view propValue)
    { __builtin_trap() /* STUB: not implemented */; }

    template<typename T>
    void write(std::string_view propName, const T& value)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(bool b)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(double d)
    { __builtin_trap() /* STUB: not implemented */; }

    void writeString(std::string_view sv)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(char c)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(int i)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(long i)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(long long i)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(unsigned int i)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(unsigned long i)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(unsigned long long i)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(std::nullptr_t)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(std::string_view str)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(std::optional<AstName> name)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(AstName name)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(std::optional<AstArgumentName> name)
    { __builtin_trap() /* STUB: not implemented */; }
    void write(AstArgumentName name)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(const Position& position)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(const Location& location)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(AstLocal* local)
    { __builtin_trap() /* STUB: not implemented */; }

    void writeNode(AstNode* node)
    { __builtin_trap() /* STUB: not implemented */; }

    template<typename F>
    void writeNode(AstNode* node, std::string_view name, F&& f)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(AstNode* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprGroup* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprConstantNil* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprConstantBool* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprConstantNumber* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprConstantInteger* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprConstantString* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprLocal* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprGlobal* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprVarargs* node)
    { __builtin_trap() /* STUB: not implemented */; }

    template<typename T>
    void write(AstArray<T> arr)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(AstArray<char> arr)
    { __builtin_trap() /* STUB: not implemented */; }

#define PROP(prop) write(#prop, node->prop)

    void write(class AstExprCall* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprIndexName* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprIndexExpr* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprFunction* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(const std::optional<AstTypeList>& typeList)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(const AstTypeList& typeList)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstGenericType* genericType)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstGenericTypePack* genericTypePack)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(AstExprTable::Item::Kind kind)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(const AstExprTable::Item& item)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprIfElse* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprInterpString* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprTable* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(AstExprUnary::Op op)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprUnary* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(AstExprBinary::Op op)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprBinary* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprTypeAssertion* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstExprError* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatBlock* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatIf* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatWhile* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatRepeat* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatBreak* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatContinue* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatReturn* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatExpr* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatLocal* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatFor* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatForIn* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatAssign* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatCompoundAssign* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatFunction* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatLocalFunction* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatTypeAlias* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatDeclareFunction* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatDeclareGlobal* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(const AstDeclaredExternTypeProperty& prop)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatDeclareExternType* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstStatError* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(struct AstTypeOrPack node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstTypeReference* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(const AstTableProp& prop)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstTypeTable* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(struct AstTableIndexer* indexer)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstTypeFunction* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstTypeTypeof* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstTypeOptional* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstTypeUnion* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstTypeIntersection* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstTypeError* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstTypePackExplicit* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstTypePackVariadic* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstTypePackGeneric* node)
    { __builtin_trap() /* STUB: not implemented */; }

    void write(class AstAttr* node)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypeGroup* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypeSingletonBool* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypeSingletonString* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprGroup* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprConstantNil* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprConstantBool* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprConstantNumber* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprConstantInteger* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprConstantString* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprIfElse* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprInterpString* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprGlobal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprVarargs* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprCall* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprIndexName* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprIndexExpr* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprTable* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprUnary* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprBinary* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprTypeAssertion* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstExprError* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatBlock* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatIf* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatWhile* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatRepeat* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatBreak* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatContinue* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatReturn* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatExpr* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatFor* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatForIn* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatAssign* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatCompoundAssign* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatLocalFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatTypeAlias* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatDeclareFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatDeclareGlobal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatDeclareExternType* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstStatError* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypeReference* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypeTable* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypeFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypeTypeof* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypeOptional* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypeUnion* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypeIntersection* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypeError* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypePack* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypePackExplicit* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypePackVariadic* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(class AstTypePackGeneric* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    void writeComments(std::vector<Comment> commentLocations)
    { __builtin_trap() /* STUB: not implemented */; }
};

std::string toJson(AstNode* node)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toJson(AstNode* node, const std::vector<Comment>& commentLocations)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
