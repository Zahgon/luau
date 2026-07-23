// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/ToString.h"

#include "Luau/Common.h"
#include "Luau/Constraint.h"
#include "Luau/DenseHash.h"
#include "Luau/Location.h"
#include "Luau/Scope.h"
#include "Luau/Set.h"
#include "Luau/TxnLog.h"
#include "Luau/TypeInfer.h"
#include "Luau/TypePack.h"
#include "Luau/Type.h"
#include "Luau/TypeFunction.h"
#include "Luau/VisitType.h"
#include "Luau/TypeOrPack.h"

#include <algorithm>
#include <string>

LUAU_FASTFLAG(LuauSolverV2)
LUAU_FASTFLAG(LuauIntegerType2)

/*
 * Enables increasing levels of verbosity for Luau type names when stringifying.
 * After level 2, test cases will break unpredictably because a pointer to their
 * scope will be included in the stringification of generic and free types.
 *
 * Supported values:
 *
 * 0: Disabled, no changes.
 *
 * 1: Prefix free/generic types with free- and gen-, respectively. Also reveal
 * hidden variadic tails. Display block count for local types.
 *
 * 2: Suffix free/generic types with their scope depth.
 *
 * 3: Suffix free/generic types with their scope pointer, if present.
 */
LUAU_FASTINTVARIABLE(DebugLuauVerboseTypeNames, 0)
LUAU_FASTFLAGVARIABLE(DebugLuauToStringNoLexicalSort)

namespace Luau
{

namespace
{

struct FindCyclicTypes final : TypeVisitor
{
    FindCyclicTypes()
        : TypeVisitor("FindCyclicTypes", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    FindCyclicTypes(const FindCyclicTypes&) = delete;
    FindCyclicTypes& operator=(const FindCyclicTypes&) = delete;

    bool exhaustive = false;
    Luau::Set<TypeId> visited{{}};
    Luau::Set<TypePackId> visitedPacks{{}};
    std::set<TypeId> cycles;
    std::set<TypePackId> cycleTPs;

    void cycle(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    void cycle(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId tp) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const FreeType& ft) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const TableType& ttv) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId ty, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const PendingExpansionType&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

template<typename TID>
void findCyclicTypes(std::set<TypeId>& cycles, std::set<TypePackId>& cycleTPs, TID ty, bool exhaustive)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace

static std::pair<bool, std::optional<Luau::Name>> canUseTypeNameInScope(ScopePtr scope, const std::string& name)
{ __builtin_trap() /* STUB: not implemented */; }

struct ElementResult
{
    std::string str;
    std::vector<ToStringSpan> spans;
};

struct StringifierState
{
    ToStringOptions& opts;
    ToStringResult& result;

    DenseHashMap<TypeId, std::string> cycleNames{{}};
    DenseHashMap<TypePackId, std::string> cycleTpNames{{}};
    Set<void*> seen{{}};
    // `$$$` was chosen as the tombstone for `usedNames` since it is not a valid name syntactically and is relatively short for string comparison
    // reasons.
    DenseHashSet<std::string> usedNames{"$$$"};
    size_t indentation = 0;

    bool exhaustive;
    bool ignoreSyntheticName = false;

    StringifierState(ToStringOptions& opts, ToStringResult& result)
        : opts(opts)
        , result(result)
        , exhaustive(opts.exhaustive)
    { __builtin_trap() /* STUB: not implemented */; }

    bool hasSeen(const void* tv)
    { __builtin_trap() /* STUB: not implemented */; }

    void unsee(const void* tv)
    { __builtin_trap() /* STUB: not implemented */; }

    std::string getName(TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    int previousNameIndex = 0;

    std::string getName(TypePackId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    void emit(const std::string& s)
    { __builtin_trap() /* STUB: not implemented */; }

    void emitLevel(Scope* scope)
    { __builtin_trap() /* STUB: not implemented */; }

    void emit(TypeLevel level)
    { __builtin_trap() /* STUB: not implemented */; }

    void emit(const char* s)
    { __builtin_trap() /* STUB: not implemented */; }

    void emit(int i)
    { __builtin_trap() /* STUB: not implemented */; }

    void emit(size_t i)
    { __builtin_trap() /* STUB: not implemented */; }

    void emitAndRecordSpan(const std::string& s, TypeId ty)
    { __builtin_trap() /* STUB: not implemented */; }

    void emit(Polarity p)
    { __builtin_trap() /* STUB: not implemented */; }

    void indent()
    { __builtin_trap() /* STUB: not implemented */; }

    void dedent()
    { __builtin_trap() /* STUB: not implemented */; }

    void newline()
    { __builtin_trap() /* STUB: not implemented */; }

private:
    void emitIndentation()
    { __builtin_trap() /* STUB: not implemented */; }
};

struct TypeStringifier
{
    StringifierState& state;

    explicit TypeStringifier(StringifierState& state)
        : state(state)
    { __builtin_trap() /* STUB: not implemented */; }

    void stringify(TypeId tv)
    { __builtin_trap() /* STUB: not implemented */; }

    void emitKey(const std::string& name)
    { __builtin_trap() /* STUB: not implemented */; }

    void _newStringify(const std::string& name, const Property& prop)
    { __builtin_trap() /* STUB: not implemented */; }

    void stringify(const std::string& name, const Property& prop)
    { __builtin_trap() /* STUB: not implemented */; }

    void stringify(TypePackId tp);
    void stringify(TypePackId tpid, const std::vector<std::optional<FunctionArgument>>& names);

    void stringify(const std::vector<TypeId>& types, const std::vector<TypePackId>& typePacks)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId ty, const FreeType& ftv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const BoundType& btv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId ty, const GenericType& gtv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const BlockedType& btv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId ty, const PendingExpansionType& petv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const PrimitiveType& ptv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const SingletonType& stv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const FunctionType& ftv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId ty, const TableType& ttv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId ty, const MetatableType& mtv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId ty, const ExternType& etv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const AnyType&)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const NoRefineType&)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const UnionType& uv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId ty, const IntersectionType& uv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const ErrorType& tv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const LazyType& ltv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const UnknownType& ttv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const NeverType& ttv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const NegationType& ntv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypeId, const TypeFunctionInstanceType& tfitv)
    { __builtin_trap() /* STUB: not implemented */; }
};

struct TypePackStringifier
{
    StringifierState& state;

    const std::vector<std::optional<FunctionArgument>> elemNames;
    static inline const std::vector<std::optional<FunctionArgument>> dummyElemNames = {};
    unsigned elemIndex = 0;

    explicit TypePackStringifier(StringifierState& state, const std::vector<std::optional<FunctionArgument>>& elemNames)
        : state(state)
        , elemNames(elemNames)
    { __builtin_trap() /* STUB: not implemented */; }

    explicit TypePackStringifier(StringifierState& state)
        : state(state)
        , elemNames(dummyElemNames)
    { __builtin_trap() /* STUB: not implemented */; }

    void stringify(TypeId tv)
    { __builtin_trap() /* STUB: not implemented */; }

    void stringify(TypePackId tp)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypePackId, const TypePack& tp)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypePackId, const ErrorTypePack& error)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypePackId, const VariadicTypePack& pack)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypePackId tp, const GenericTypePack& pack)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypePackId tp, const FreeTypePack& pack)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypePackId, const BoundTypePack& btv)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypePackId, const BlockedTypePack& btp)
    { __builtin_trap() /* STUB: not implemented */; }

    void operator()(TypePackId, const TypeFunctionInstanceTypePack& tfitp)
    { __builtin_trap() /* STUB: not implemented */; }
};

void TypeStringifier::stringify(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void TypeStringifier::stringify(TypePackId tpid, const std::vector<std::optional<FunctionArgument>>& names)
{ __builtin_trap() /* STUB: not implemented */; }

static void assignCycleNames(
    const std::set<TypeId>& cycles,
    const std::set<TypePackId>& cycleTPs,
    DenseHashMap<TypeId, std::string>& cycleNames,
    DenseHashMap<TypePackId, std::string>& cycleTpNames,
    bool exhaustive
)
{ __builtin_trap() /* STUB: not implemented */; }

enum class IgnoreSyntheticName
{
    Yes,
    No
};

static void tableTypeToStringDetailed(
    TypeId ty,
    const TableType* ttv,
    const IgnoreSyntheticName ignoreSyntheticName,
    ToStringResult& result,
    const std::shared_ptr<Scope>& scope,
    const std::string_view nameToUse,
    TypeStringifier& tvs
)
{ __builtin_trap() /* STUB: not implemented */; }

ToStringResult toStringDetailed(TypeId ty, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

ToStringResult toStringDetailed(TypePackId tp, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toString(TypeId ty, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toString(TypePackId tp, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toString(const Type& tv, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toString(const TypePackVar& tp, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toStringNamedFunction(const std::string& funcName, const FunctionType& ftv, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

static ToStringOptions& dumpOptions()
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(const std::optional<TypeId>& ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(TypePackId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(const std::optional<TypePackId>& ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(const std::vector<TypeId>& types)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(const std::vector<TypePackId>& typePacks)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(DenseHashMap<TypeId, TypeId>& types)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(DenseHashMap<TypePackId, TypePackId>& types)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(const ScopePtr& scope, const char* name)
{ __builtin_trap() /* STUB: not implemented */; }

std::string generateName(size_t i)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toStringVector(const std::vector<TypeId>& types, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toStringVector(const std::vector<TypePackId>& typePacks, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toString(const Constraint& constraint, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toString(const Constraint& constraint)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(const Constraint& c)
{ __builtin_trap() /* STUB: not implemented */; }

// Converts the given number index into a human-readable string for that index to be used in errors.
// e.g. the index `0` becomes `1st`, `1` becomes `2nd`, `11` becomes `12th`, etc.
std::string toHumanReadableIndex(size_t number)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<std::string> getFunctionNameAsString(const AstExpr& expr)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toString(const Position& position)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toString(const Location& location, int offset, bool useBegin)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toString(const TypeOrPack& tyOrTp, ToStringOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string dump(const TypeOrPack& tyOrTp)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
