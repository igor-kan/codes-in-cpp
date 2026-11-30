#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_min_mean_cycle_karp_d63 {
struct WeightedEdge {
    int from;
    int to;
    double weight;
};

struct MeanCycleResult {
    bool found;
    double mean;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "min_mean_cycle_karp_d63";
    int version = 1;
};
} // namespace codes_min_mean_cycle_karp_d63
