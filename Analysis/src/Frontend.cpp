// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/Frontend.h"

#include "Luau/BuiltinDefinitions.h"
#include "Luau/Common.h"
#include "Luau/Clone.h"
#include "Luau/Config.h"
#include "Luau/ConstraintGenerator.h"
#include "Luau/ConstraintSolver.h"
#include "Luau/ControlFlowGraph.h"
#include "Luau/DataFlowGraph.h"
#include "Luau/DumpCFG.h"
#include "Luau/DcrLogger.h"
#include "Luau/ExpectedTypeVisitor.h"
#include "Luau/FileResolver.h"
#include "Luau/NonStrictTypeChecker.h"
#include "Luau/NotNull.h"
#include "Luau/Parser.h"
#include "Luau/Scope.h"
#include "Luau/TimeTrace.h"
#include "Luau/TypeArena.h"
#include "Luau/TypeCheckLimits.h"
#include "Luau/TypeChecker2.h"
#include "Luau/TypeInfer.h"
#include "Luau/TypeStateMap.h"
#include "Luau/VisitType.h"

#include <algorithm>
#include <chrono>
#include <condition_variable>
#include <exception>
#include <mutex>
#include <string>

LUAU_FASTINT(LuauTypeInferIterationLimit)
LUAU_FASTINT(LuauTypeInferRecursionLimit)
LUAU_FASTINT(LuauTarjanChildLimit)
LUAU_FASTFLAGVARIABLE(LuauKnowsTheDataModel3)
LUAU_FASTFLAG(LuauSolverV2)
LUAU_FASTFLAGVARIABLE(DebugLuauLogSolverToJson)
LUAU_FASTFLAGVARIABLE(DebugLuauLogSolverToJsonFile)
LUAU_FASTFLAGVARIABLE(DebugLuauForbidInternalTypes)
LUAU_FASTFLAGVARIABLE(DebugLuauForceStrictMode)
LUAU_FASTFLAGVARIABLE(DebugLuauForceNonStrictMode)
LUAU_FASTFLAGVARIABLE(DebugLuauAlwaysShowConstraintSolvingIncomplete)
LUAU_FASTFLAG(LuauExportValueSyntax)
LUAU_FASTFLAGVARIABLE(LuauExportValueTypecheck)

LUAU_FASTFLAGVARIABLE(DebugLuauForceOldSolver)
LUAU_FASTFLAG(DebugLuauCFG)
LUAU_FASTFLAG(DebugLuauLogCFG)
LUAU_FASTFLAG(DebugLuauDumpCFGJson)

namespace Luau
{

struct BuildQueueModuleInfo
{
    ModuleName name;
    ModuleName humanReadableName;

    // Parameters
    std::shared_ptr<SourceNode> sourceNode;
    std::shared_ptr<SourceModule> sourceModule;
    Config config;
    ScopePtr environmentScope;
    std::vector<RequireCycle> requireCycles;

    // Result
    ModulePtr module;
    Frontend::Stats stats;
};

struct BuildQueueItem
{
    FrontendOptions options;
    bool recordJsonLog = false;

    std::vector<BuildQueueModuleInfo> modules;

    // Queue state
    std::vector<size_t> reverseDeps;
    int dirtyDependencies = 0;
    bool processing = false;

    // Result
    std::exception_ptr exception;
};

struct BuildQueueWorkState
{
    std::function<void(std::function<void()> task)> executeTask_DEPRECATED;
    std::function<void(std::vector<std::function<void()>> tasks)> executeTasks;

    std::vector<BuildQueueItem> buildQueueItems;

    std::mutex mtx;
    std::condition_variable cv;
    std::vector<size_t> readyQueueItems;

    size_t processing = 0;
    size_t remaining = 0;
};

std::optional<Mode> parseMode(const std::vector<HotComment>& hotcomments)
{ __builtin_trap() /* STUB: not implemented */; }

static void generateDocumentationSymbols(TypeId ty, const std::string& rootName)
{ __builtin_trap() /* STUB: not implemented */; }

static ParseResult parseSourceForModule(std::string_view source, Luau::SourceModule& sourceModule, bool captureComments)
{ __builtin_trap() /* STUB: not implemented */; }

static void persistCheckedTypes(ModulePtr checkedModule, GlobalTypes& globals, ScopePtr targetScope, const std::string& packageName)
{ __builtin_trap() /* STUB: not implemented */; }

LoadDefinitionFileResult Frontend::loadDefinitionFile(
    GlobalTypes& globals,
    ScopePtr targetScope,
    std::string_view source,
    const std::string& packageName,
    bool captureComments,
    bool typeCheckForAutocomplete
)
{ __builtin_trap() /* STUB: not implemented */; }

namespace
{

ErrorVec accumulateErrors(
    const std::unordered_map<ModuleName, std::shared_ptr<SourceNode>>& sourceNodes,
    ModuleResolver& moduleResolver,
    const ModuleName& name
)
{ __builtin_trap() /* STUB: not implemented */; }

void filterLintOptions(LintOptions& lintOptions, const std::vector<HotComment>& hotcomments, Mode mode)
{ __builtin_trap() /* STUB: not implemented */; }

// Given a source node (start), find all requires that start a transitive dependency path that ends back at start
// For each such path, record the full path and the location of the require in the starting module.
// Note that this is O(V^2) for a fully connected graph and produces O(V) paths of length O(V)
// However, when the graph is acyclic, this is O(V), as well as when only the first cycle is needed (stopAtFirst=true)
std::vector<RequireCycle> getRequireCycles(
    const FileResolver* resolver,
    const std::unordered_map<ModuleName, std::shared_ptr<SourceNode>>& sourceNodes,
    const SourceNode* start
)
{ __builtin_trap() /* STUB: not implemented */; }

double getTimestamp()
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace

static TypeCheckLimits makeTypeCheckLimits(const FrontendOptions& options)
{ __builtin_trap() /* STUB: not implemented */; }

Frontend::Frontend(SolverMode mode, FileResolver* fileResolver, ConfigResolver* configResolver, FrontendOptions options)
    : useNewLuauSolver(mode)
    , builtinTypes(NotNull{&builtinTypes_})
    , fileResolver(fileResolver)
    , moduleResolver(this)
    , moduleResolverForAutocomplete(this)
    , globals(builtinTypes, getLuauSolverMode())
    , globalsForAutocomplete(builtinTypes, getLuauSolverMode())
    , configResolver(configResolver)
    , options(std::move(options))
{ __builtin_trap() /* STUB: not implemented */; }

Frontend::Frontend(FileResolver* fileResolver, ConfigResolver* configResolver, const FrontendOptions& options)
    : useNewLuauSolver(FFlag::LuauSolverV2 ? SolverMode::New : SolverMode::Old)
    , builtinTypes(NotNull{&builtinTypes_})
    , fileResolver(fileResolver)
    , moduleResolver(this)
    , moduleResolverForAutocomplete(this)
    , globals(builtinTypes, getLuauSolverMode())
    , globalsForAutocomplete(builtinTypes, getLuauSolverMode())
    , configResolver(configResolver)
    , options(options)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::setLuauSolverMode(SolverMode mode)
{ __builtin_trap() /* STUB: not implemented */; }

SolverMode Frontend::getLuauSolverMode() const
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::parse(const ModuleName& name)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::parseModules(const std::vector<ModuleName>& names)
{ __builtin_trap() /* STUB: not implemented */; }

CheckResult Frontend::check(const ModuleName& name, std::optional<FrontendOptions> optionOverride)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::queueModuleCheck(const std::vector<ModuleName>& names)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::queueModuleCheck(const ModuleName& name)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<ModuleName> Frontend::checkQueuedModules(
    std::optional<FrontendOptions> optionOverride,
    std::function<void(std::vector<std::function<void()>> tasks)> executeTasks,
    std::function<bool(size_t done, size_t total)> progress
)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<CheckResult> Frontend::getCheckResult(const ModuleName& name, bool accumulateNested, bool forAutocomplete)
{ __builtin_trap() /* STUB: not implemented */; }

std::vector<ModuleName> Frontend::getRequiredScripts(const ModuleName& name, const TypeCheckLimits& limits)
{ __builtin_trap() /* STUB: not implemented */; }

bool Frontend::parseGraph(
    std::vector<ModuleName>& buildQueue,
    const ModuleName& root,
    const TypeCheckLimits& limits,
    bool forAutocomplete,
    std::function<bool(const ModuleName&)> canSkip
)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::addBuildQueueItems(
    std::vector<BuildQueueItem>& items,
    std::vector<ModuleName>& buildQueue,
    bool cycleDetected,
    DenseHashSet<Luau::ModuleName>& seen,
    const FrontendOptions& frontendOptions
)
{ __builtin_trap() /* STUB: not implemented */; }

static void applyInternalLimitScaling(SourceNode& sourceNode, const ModulePtr module, double limit)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::checkBuildQueueItem(BuildQueueItem& item)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::checkBuildQueueItems(std::vector<BuildQueueItem>& items)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::recordItemResult(const BuildQueueItem& item)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::performQueueItemTask(std::shared_ptr<BuildQueueWorkState> state, size_t itemPos)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::sendQueueItemTasks(std::shared_ptr<BuildQueueWorkState> state, const std::vector<size_t>& items)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::sendQueueCycleItemTask(std::shared_ptr<BuildQueueWorkState> state)
{ __builtin_trap() /* STUB: not implemented */; }

ScopePtr Frontend::getModuleEnvironment(const SourceModule& module, const Config& config, bool forAutocomplete) const
{ __builtin_trap() /* STUB: not implemented */; }

bool Frontend::allModuleDependenciesValid(const ModuleName& name, bool forAutocomplete) const
{ __builtin_trap() /* STUB: not implemented */; }

bool Frontend::isDirty(const ModuleName& name, bool forAutocomplete) const
{ __builtin_trap() /* STUB: not implemented */; }

/*
 * Mark a file as requiring rechecking before its type information can be safely used again.
 *
 * I am not particularly pleased with the way each dirty() operation involves a BFS on reverse dependencies.
 * It would be nice for this function to be O(1)
 */
void Frontend::markDirty(const ModuleName& name, std::vector<ModuleName>* markedDirty)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::traverseDependents(const ModuleName& name, std::function<bool(SourceNode&)> processSubtree)
{ __builtin_trap() /* STUB: not implemented */; }

SourceModule* Frontend::getSourceModule(const ModuleName& moduleName)
{ __builtin_trap() /* STUB: not implemented */; }

const SourceModule* Frontend::getSourceModule(const ModuleName& moduleName) const
{ __builtin_trap() /* STUB: not implemented */; }

struct InternalTypeFinder : TypeOnceVisitor
{
    InternalTypeFinder()
        : TypeOnceVisitor("InternalTypeFinder", /* skipBoundTypes */ true)
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const ExternType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const BlockedType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const FreeType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypeId, const PendingExpansionType&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId, const BlockedTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId, const FreeTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }

    bool visit(TypePackId, const TypeFunctionInstanceTypePack&) override
    { __builtin_trap() /* STUB: not implemented */; }
};

ModulePtr check(
    const SourceModule& sourceModule,
    Mode mode,
    const std::vector<RequireCycle>& requireCycles,
    NotNull<BuiltinTypes> builtinTypes,
    NotNull<InternalErrorReporter> iceHandler,
    NotNull<ModuleResolver> moduleResolver,
    NotNull<FileResolver> fileResolver,
    const ScopePtr& parentScope,
    const ScopePtr& typeFunctionScope,
    std::function<void(const ModuleName&, const ScopePtr&)> prepareModuleScope,
    FrontendOptions options,
    TypeCheckLimits limits,
    bool recordJsonLog,
    Frontend::Stats& stats,
    std::function<void(const ModuleName&, std::string)> writeJsonLog
)
{ __builtin_trap() /* STUB: not implemented */; }

ModulePtr Frontend::check(
    const SourceModule& sourceModule,
    Mode mode,
    std::vector<RequireCycle> requireCycles,
    std::optional<ScopePtr> environmentScope,
    bool forAutocomplete,
    bool recordJsonLog,
    Frontend::Stats& stats,
    TypeCheckLimits typeCheckLimits
)
{ __builtin_trap() /* STUB: not implemented */; }

// Read AST into sourceModules if necessary.  Trace require()s.  Report parse errors.
std::pair<SourceNode*, SourceModule*> Frontend::getSourceNode(const ModuleName& name, const TypeCheckLimits& limits)
{ __builtin_trap() /* STUB: not implemented */; }

/** Try to parse a source file into a SourceModule.
 *
 * The logic here is a little bit more complicated than we'd like it to be.
 *
 * If a file does not exist, we return none to prevent the Frontend from creating knowledge that this module exists.
 * If the Frontend thinks that the file exists, it will not produce an "Unknown require" error.
 *
 * If the file has syntax errors, we report them and synthesize an empty AST if it's not available.
 * This suppresses the Unknown require error and allows us to make a best effort to typecheck code that require()s
 * something that has broken syntax.
 * We also translate Luau::ParseError into a Luau::TypeError so that we can use a vector<TypeError> to describe the
 * result of the check()
 */
SourceModule Frontend::parse(const ModuleName& name, std::string_view src, const ParseOptions& parseOptions)
{ __builtin_trap() /* STUB: not implemented */; }


FrontendModuleResolver::FrontendModuleResolver(Frontend* frontend)
    : frontend(frontend)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<ModuleInfo> FrontendModuleResolver::resolveModuleInfo(const ModuleName& currentModuleName, const AstExpr& pathExpr)
{ __builtin_trap() /* STUB: not implemented */; }

const ModulePtr FrontendModuleResolver::getModule(const ModuleName& moduleName) const
{ __builtin_trap() /* STUB: not implemented */; }

bool FrontendModuleResolver::moduleExists(const ModuleName& moduleName) const
{ __builtin_trap() /* STUB: not implemented */; }

std::string FrontendModuleResolver::getHumanReadableModuleName(const ModuleName& moduleName) const
{ __builtin_trap() /* STUB: not implemented */; }

bool FrontendModuleResolver::setModule(const ModuleName& moduleName, ModulePtr module)
{ __builtin_trap() /* STUB: not implemented */; }

void FrontendModuleResolver::eraseModule(const ModuleName& moduleName)
{ __builtin_trap() /* STUB: not implemented */; }

void FrontendModuleResolver::clearModules()
{ __builtin_trap() /* STUB: not implemented */; }

ScopePtr Frontend::addEnvironment(const std::string& environmentName)
{ __builtin_trap() /* STUB: not implemented */; }

ScopePtr Frontend::getEnvironmentScope(const std::string& environmentName) const
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::registerBuiltinDefinition(const std::string& name, std::function<void(Frontend&, GlobalTypes&, ScopePtr)> applicator)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::applyBuiltinDefinitionToEnvironment(const std::string& environmentName, const std::string& definitionName)
{ __builtin_trap() /* STUB: not implemented */; }

LintResult Frontend::classifyLints(const std::vector<LintWarning>& warnings, const Config& config)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::clearStats()
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::clear()
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::clearModules(const std::vector<ModuleName>& names)
{ __builtin_trap() /* STUB: not implemented */; }

void Frontend::clearBuiltinEnvironments()
{ __builtin_trap() /* STUB: not implemented */; }

TypeId Frontend::parseType(
    NotNull<Allocator> allocator,
    NotNull<AstNameTable> nameTable,
    NotNull<InternalErrorReporter> iceHandler,
    TypeCheckLimits limits,
    NotNull<TypeArena> arena,
    std::string_view source
)
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
