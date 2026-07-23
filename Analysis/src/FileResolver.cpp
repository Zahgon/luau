// This file is part of the Luau programming language and is licensed under MIT License; see LICENSE.txt for details
#include "Luau/FileResolver.h"

#include "Luau/Common.h"
#include "Luau/StringUtils.h"

#include <memory>
#include <optional>
#include <string_view>
#include <utility>

namespace Luau
{

static std::optional<RequireSuggestions> processRequireSuggestions(std::optional<RequireSuggestions> suggestions)
{ __builtin_trap() /* STUB: not implemented */; }

static RequireSuggestions makeSuggestionsFromAliases(std::vector<RequireAlias> aliases)
{ __builtin_trap() /* STUB: not implemented */; }

static RequireSuggestions makeSuggestionsForFirstComponent(std::unique_ptr<RequireNode> node)
{ __builtin_trap() /* STUB: not implemented */; }

static RequireSuggestions makeSuggestionsFromNode(std::unique_ptr<RequireNode> node, const std::string_view path, bool isPartialPath)
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<RequireSuggestions> RequireSuggester::getRequireSuggestionsImpl(
    const ModuleName& requirer,
    const std::optional<std::string>& path
) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<RequireSuggestions> RequireSuggester::getRequireSuggestions(const ModuleName& requirer, const std::optional<std::string>& path) const
{ __builtin_trap() /* STUB: not implemented */; }

std::optional<RequireSuggestions> FileResolver::getRequireSuggestions(const ModuleName& requirer, const std::optional<std::string>& path) const
{ __builtin_trap() /* STUB: not implemented */; }

} // namespace Luau
