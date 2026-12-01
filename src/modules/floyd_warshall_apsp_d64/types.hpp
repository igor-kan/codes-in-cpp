#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_floyd_warshall_apsp_d64 {
struct WeightedEdge {
    int u;
    int v;
    std::int64_t weight;
};

struct ApspResult {
    std::vector<std::vector<std::int64_t>> distance;
    bool has_negative_cycle;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "floyd_warshall_apsp_d64";
    int version = 1;
};
} // namespace codes_floyd_warshall_apsp_d64
