#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_kmp_prefix_search_d64 {
struct KmpPattern {
    std::string pattern;
    std::vector<int> failure;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "kmp_prefix_search_d64";
    int version = 1;
};
} // namespace codes_kmp_prefix_search_d64
