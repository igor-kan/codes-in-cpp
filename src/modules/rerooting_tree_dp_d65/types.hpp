#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_rerooting_tree_dp_d65 {
struct RerootResult {
    std::vector<long long> distance_sums;
    std::vector<int> parent;
    std::vector<int> order;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "rerooting_tree_dp_d65";
    int version = 1;
};
} // namespace codes_rerooting_tree_dp_d65
