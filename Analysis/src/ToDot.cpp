// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/ToDot.h"

#include "Luau/ToString.h"
#include "Luau/TypePack.h"
#include "Luau/Type.h"
#include "Luau/TypeFunction.h"
#include "Luau/StringUtils.h"

#include <unordered_map>
#include <unordered_set>

namespace Luau
{

namespace
{

struct StateDot
{
    StateDot(ToDotOptions opts)
        : opts(opts)
    { __builtin_trap() /* STUB: not implemented */; }

    ToDotOptions opts;

    std::unordered_set<TypeId> seenTy;
    std::unordered_set<TypePackId> seenTp;
    std::unordered_map<TypeId, int> tyToIndex;
    std::unordered_map<TypePackId, int> tpToIndex;
    int nextIndex = 1;
    std::string result;

    bool canDuplicatePrimitive(TypeId ty);

    void visitChildren(TypeId ty, int index);
    void visitChildren(TypePackId tp, int index);

    void visitChild(TypeId ty, int parentIndex, const char* linkName = nullptr);
    void visitChild(TypePackId tp, int parentIndex, const char* linkName = nullptr);

    void startNode(int index);
    void finishNode();

    void startNodeLabel();
    void finishNodeLabel(TypeId ty);
    void finishNodeLabel(TypePackId tp);
};

bool StateDot::canDuplicatePrimitive(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void StateDot::visitChild(TypeId ty, int parentIndex, const char* linkName)
{ __builtin_trap() /* STUB: not implemented */; }

void StateDot::visitChild(TypePackId tp, int parentIndex, const char* linkName)
{ __builtin_trap() /* STUB: not implemented */; }

void StateDot::startNode(int index)
{ __builtin_trap() /* STUB: not implemented */; }

void StateDot::finishNode()
{ __builtin_trap() /* STUB: not implemented */; }

void StateDot::startNodeLabel()
{ __builtin_trap() /* STUB: not implemented */; }

void StateDot::finishNodeLabel(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void StateDot::finishNodeLabel(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void StateDot::visitChildren(TypeId ty, int index)
{ __builtin_trap() /* STUB: not implemented */; }

void StateDot::visitChildren(TypePackId tp, int index)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace

std::string toDot(TypeId ty, const ToDotOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toDot(TypePackId tp, const ToDotOptions& opts)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toDot(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

std::string toDot(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

void dumpDot(TypeId ty)
{ __builtin_trap() /* STUB: not implemented */; }

void dumpDot(TypePackId tp)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
