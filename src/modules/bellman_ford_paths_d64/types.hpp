#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_bellman_ford_paths_d64 {
struct BfEdge {
    int u;
    int v;
    std::int64_t weight;
};

struct BfResult {
    bool has_negative_cycle;
    std::vector<std::int64_t> distance;
    std::vector<int> parent;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "bellman_ford_paths_d64";
    int version = 1;
};
} // namespace codes_bellman_ford_paths_d64
