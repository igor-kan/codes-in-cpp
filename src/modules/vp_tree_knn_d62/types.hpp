#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_vp_tree_knn_d62 {
struct VpPoint {
    std::vector<double> coords;
};

struct VpNeighbor {
    int index;
    double dist2;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "vp_tree_knn_d62";
    int version = 1;
};
} // namespace codes_vp_tree_knn_d62
