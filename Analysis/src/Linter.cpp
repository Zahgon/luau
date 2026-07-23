// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Linter.h"

#include "Luau/AstQuery.h"
#include "Luau/Module.h"
#include "Luau/Scope.h"
#include "Luau/TypeInfer.h"
#include "Luau/StringUtils.h"
#include "Luau/Common.h"

#include <algorithm>
#include <cmath>
#include <climits>

LUAU_FASTINTVARIABLE(LuauSuggestionDistance, 4)

namespace Luau
{

struct LintContext
{
    struct Global
    {
        TypeId type = nullptr;
        std::optional<const char*> deprecated;
    };

    std::vector<LintWarning> result;
    LintOptions options;

    AstStat* root;

    AstName placeholder;
    DenseHashMap<AstName, Global> builtinGlobals;
    ScopePtr scope;
    const Module* module;

    LintContext()
        : root(nullptr)
        , builtinGlobals(AstName())
        , module(nullptr)
    { __builtin_trap() /* STUB: not implemented */; }

    bool warningEnabled(LintWarning::Code code)
    { __builtin_trap() /* STUB: not implemented */; }

    std::optional<TypeId> getType(AstExpr* expr)
    { __builtin_trap() /* STUB: not implemented */; }
};

struct WarningComparator
{
    int compare(const Position& lhs, const Position& rhs) const
    { __builtin_trap() /* STUB: not implemented */; }

    int compare(const Location& lhs, const Location& rhs) const
    { __builtin_trap() /* STUB: not implemented */; }

    bool operator()(const LintWarning& lhs, const LintWarning& rhs) const
    { __builtin_trap() /* STUB: not implemented */; }
};

LUAU_PRINTF_ATTR(4, 5)
static void emitWarning(LintContext& context, LintWarning::Code code, const Location& location, const char* format, ...)
{ __builtin_trap() /* STUB: not implemented */; }

static bool similar(AstExpr* lhs, AstExpr* rhs)
{ __builtin_trap() /* STUB: not implemented */; }

class LintGlobalLocal : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    struct FunctionInfo
    {
        explicit FunctionInfo(AstExprFunction* ast)
            : ast(ast)
            , dominatedGlobals({})
            , conditionalExecution(false)
        { __builtin_trap() /* STUB: not implemented */; }

        AstExprFunction* ast;
        DenseHashSet<AstName> dominatedGlobals;
        bool conditionalExecution;
    };

    struct Global
    {
        AstExprGlobal* firstRef = nullptr;

        std::vector<AstExprFunction*> functionRef;

        bool assigned = false;
        bool builtin = false;
        bool definedInModuleScope = false;
        bool definedAsFunction = false;
        bool readBeforeWritten = false;
        std::optional<const char*> deprecated;
    };

    LintContext* context;

    DenseHashMap<AstName, Global> globals;
    std::vector<AstExprGlobal*> globalRefs;
    std::vector<FunctionInfo> functionStack;


    LintGlobalLocal()
        : globals(AstName())
    { __builtin_trap() /* STUB: not implemented */; }

    void report()
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprGlobal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatAssign* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    class HoldConditionalExecution
    {
    public:
        HoldConditionalExecution(LintGlobalLocal& p)
            : p(p)
        { __builtin_trap() /* STUB: not implemented */; }
        ~HoldConditionalExecution()
        { __builtin_trap() /* STUB: not implemented */; }

    private:
        bool resetToFalse = false;
        LintGlobalLocal& p;
    };

    bool visit(AstStatIf* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatWhile* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatRepeat* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatFor* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatForIn* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    void trackGlobalRef(AstExprGlobal* node)
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintSameLineStatement : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;
    unsigned int lastLine;

    bool visit(AstStatBlock* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintMultiLineStatement : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    struct Statement
    {
        Location start;
        unsigned int lastLine;
        bool flagged;
    };

    std::vector<Statement> stack;

    bool visit(AstExpr* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprTable* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatRepeat* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatBlock* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintLocalHygiene : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    struct Local
    {
        AstNode* defined = nullptr;
        bool function;
        bool import;
        bool used;
        bool arg;
    };

    struct Global
    {
        bool used;
        bool builtin;
        AstExprGlobal* firstRef;
    };

    DenseHashMap<AstLocal*, Local> locals;
    DenseHashMap<AstName, AstLocal*> imports;
    DenseHashMap<AstName, Global> globals;

    LintLocalHygiene()
        : locals(NULL)
        , imports(AstName())
        , globals(AstName())
    { __builtin_trap() /* STUB: not implemented */; }

    void report()
    { __builtin_trap() /* STUB: not implemented */; }

    void reportUsedLocal(AstLocal* local, const Local& info)
    { __builtin_trap() /* STUB: not implemented */; }

    void reportUnusedLocal(AstLocal* local, const Local& info)
    { __builtin_trap() /* STUB: not implemented */; }

    bool isRequireCall(AstExpr* expr)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatAssign* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatLocalFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprGlobal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstType* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstTypePack* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstTypeReference* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintUnusedFunction : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    struct Global
    {
        Location location;
        bool function;
        bool used;
    };

    DenseHashMap<AstName, Global> globals;

    LintUnusedFunction()
        : globals(AstName())
    { __builtin_trap() /* STUB: not implemented */; }

    void report()
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprGlobal* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintUnreachableCode : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    // Note: this enum is order-sensitive!
    // The order is in the "severity" of the termination and affects merging of status codes from different branches
    // For example, if one branch breaks and one returns, the merged result is "break"
    enum Status
    {
        Unknown,
        Continue,
        Break,
        Return,
        Error,
    };

    const char* getReason(Status status)
    { __builtin_trap() /* STUB: not implemented */; }

    Status analyze(AstStat* node)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintUnknownType : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    enum TypeKind
    {
        Kind_Unknown,
        Kind_Primitive, // primitive type supported by VM - boolean/userdata/etc. No differentiation between types of userdata.
        Kind_Vector,    // TODO: deprecated and not set, but read in 'visit'
        Kind_Userdata,  // custom userdata type
    };

    TypeKind getTypeKind(const std::string& name)
    { __builtin_trap() /* STUB: not implemented */; }

    void validateType(AstExprConstantString* expr, std::initializer_list<TypeKind> expected, const char* expectedString)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprBinary* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintForRange : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    double getLoopEnd(double from, double to)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatFor* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintUnbalancedAssignment : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    void assign(size_t vars, const AstArray<AstExpr*>& values, const Location& location)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatAssign* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintImplicitReturn : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    Location getEndLocation(const AstStat* node)
    { __builtin_trap() /* STUB: not implemented */; }

    AstStatReturn* getValueReturn(AstStat* node)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintFormatString : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

    static void fuzz(const char* data, size_t size)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    static inline bool isAlpha(char ch)
    { __builtin_trap() /* STUB: not implemented */; }

    static inline bool isDigit(char ch)
    { __builtin_trap() /* STUB: not implemented */; }

    const char* checkStringFormat(const char* data, size_t size)
    { __builtin_trap() /* STUB: not implemented */; }

    const char* checkStringPack(const char* data, size_t size, bool fixed)
    { __builtin_trap() /* STUB: not implemented */; }

    const char* checkStringMatchSet(const char* data, size_t size, const char* magic, const char* classes)
    { __builtin_trap() /* STUB: not implemented */; }

    const char* checkStringMatch(const char* data, size_t size, int* outCaptures = nullptr)
    { __builtin_trap() /* STUB: not implemented */; }

    const char* checkStringReplace(const char* data, size_t size, int captures)
    { __builtin_trap() /* STUB: not implemented */; }

    const char* checkDateFormat(const char* data, size_t size)
    { __builtin_trap() /* STUB: not implemented */; }

    void matchStringCall(AstName name, AstExpr* self, AstArray<AstExpr*> args)
    { __builtin_trap() /* STUB: not implemented */; }

    void matchCall(AstExprCall* node)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprCall* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintTableLiteral : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    bool visit(AstExprTable* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstType* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstTypePack* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstTypeTable* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    struct AstArrayPredicate
    {
        size_t operator()(const AstArray<char>* value) const
        { __builtin_trap() /* STUB: not implemented */; }

        bool operator()(const AstArray<char>* lhs, const AstArray<char>* rhs) const
        { __builtin_trap() /* STUB: not implemented */; }
    };
};

class LintUninitializedLocal : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    struct Local
    {
        bool defined;
        bool initialized;
        bool assigned;
        AstExprLocal* firstUse;
    };

    LintContext* context;
    DenseHashMap<AstLocal*, Local> locals;

    LintUninitializedLocal()
        : locals(NULL)
    { __builtin_trap() /* STUB: not implemented */; }

    void report()
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatAssign* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    void visitAssign(AstExpr* var)
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintDuplicateFunction : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;
    DenseHashMap<std::string, Location> defns;

    LintDuplicateFunction(LintContext* context)
        : context(context)
        , defns("")
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatBlock* block) override
    { __builtin_trap() /* STUB: not implemented */; }

    void trackFunction(Location location, const std::string& name)
    { __builtin_trap() /* STUB: not implemented */; }

    std::string buildName(AstExpr* expr)
    { __builtin_trap() /* STUB: not implemented */; }

    void report(const std::string& name, Location location, Location otherLocation)
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintDeprecatedApi : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    LintDeprecatedApi(LintContext* context)
        : context(context)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprGlobal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatLocalFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprIndexName* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprCall* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    void check(AstExprIndexName* node, TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    void check(const Location& location, AstName global, AstName index)
    { __builtin_trap() /* STUB: not implemented */; }

    void check(AstExprFunction* func)
    { __builtin_trap() /* STUB: not implemented */; }

    void report(const Location& location, const Property& prop, const char* container, const char* field)
    { __builtin_trap() /* STUB: not implemented */; }

    void report(const Location& location, const char* tableName, const char* functionName)
    { __builtin_trap() /* STUB: not implemented */; }

    void report(const Location& location, const char* tableName, const char* functionName, const AstAttr::DeprecatedInfo& info)
    { __builtin_trap() /* STUB: not implemented */; }

    void report(const Location& location, const char* functionName)
    { __builtin_trap() /* STUB: not implemented */; }

    void report(const Location& location, const char* functionName, const AstAttr::DeprecatedInfo& info)
    { __builtin_trap() /* STUB: not implemented */; }

    std::vector<const FunctionType*> functionTypeScopeStack;

    void pushScope(const FunctionType* fty)
    { __builtin_trap() /* STUB: not implemented */; }

    void popScope(const FunctionType* fty)
    { __builtin_trap() /* STUB: not implemented */; }

    bool inScope(const FunctionType* fty) const
    { __builtin_trap() /* STUB: not implemented */; }

    const FunctionType* getFunctionType(AstExpr* node)
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintTableOperations : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    LintTableOperations(LintContext* context)
        : context(context)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprUnary* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprCall* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    void checkIndexer(AstExpr* node, AstExpr* expr, const char* op)
    { __builtin_trap() /* STUB: not implemented */; }

    void checkTableCall(AstExprCall* node, AstExprIndexName* func)
    { __builtin_trap() /* STUB: not implemented */; }

    bool isConstant(AstExpr* expr, double value)
    { __builtin_trap() /* STUB: not implemented */; }

    bool isLength(AstExpr* expr, AstExpr* table)
    { __builtin_trap() /* STUB: not implemented */; }

    size_t getReturnCount(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintDuplicateCondition : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    LintDuplicateCondition(LintContext* context)
        : context(context)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatIf* stat) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprIfElse* expr) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprBinary* expr) override
    { __builtin_trap() /* STUB: not implemented */; }

    void extractOpChain(std::vector<AstExpr*>& conditions, AstExpr* expr, AstExprBinary::Op op)
    { __builtin_trap() /* STUB: not implemented */; }

    void detectDuplicates(const std::vector<AstExpr*>& conditions)
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintDuplicateLocal : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    DenseHashMap<AstLocal*, AstNode*> locals;

    LintDuplicateLocal()
        : locals(nullptr)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstStatLocal* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool ignoreDuplicate(AstLocal* local)
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintMisleadingAndOr : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    bool visit(AstExprBinary* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintIntegerParsing : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    bool visit(AstExprConstantNumber* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

class LintComparisonPrecedence : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    static bool isEquality(AstExprBinary::Op op)
    { __builtin_trap() /* STUB: not implemented */; }

    static bool isComparison(AstExprBinary::Op op)
    { __builtin_trap() /* STUB: not implemented */; }

    static bool isNot(AstExpr* node)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(AstExprBinary* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

static void fillBuiltinGlobals(LintContext& context, const AstNameTable& names, const ScopePtr& env)
{ __builtin_trap() /* STUB: not implemented */; }

static const char* fuzzyMatch(std::string_view str, const char* const* array, size_t size)
{ __builtin_trap() /* STUB: not implemented */; }

static void lintComments(LintContext& context, const std::vector<HotComment>& hotcomments)
{ __builtin_trap() /* STUB: not implemented */; }

static bool hasNativeCommentDirective(const std::vector<HotComment>& hotcomments)
{ __builtin_trap() /* STUB: not implemented */; }

struct LintRedundantNativeAttribute : AstVisitor
{
public:
    LUAU_NOINLINE static void process(LintContext& context)
    { __builtin_trap() /* STUB: not implemented */; }

private:
    LintContext* context;

    bool visit(AstExprFunction* node) override
    { __builtin_trap() /* STUB: not implemented */; }
};

std::vector<LintWarning> lint(
    AstStat* root,
    const AstNameTable& names,
    const ScopePtr& env,
    const Module* module,
    const std::vector<HotComment>& hotcomments,
    const LintOptions& options
)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<AstName> getDeprecatedGlobals(const AstNameTable& names)
{ __builtin_trap() /* STUB: not implemented */; }

void fuzzFormatString(const char* data, size_t size)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
