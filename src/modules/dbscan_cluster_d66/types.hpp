#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_dbscan_cluster_d66 {
struct DbscanResult {
    std::vector<int> labels;
    int cluster_count;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "dbscan_cluster_d66";
    int version = 1;
};
} // namespace codes_dbscan_cluster_d66
