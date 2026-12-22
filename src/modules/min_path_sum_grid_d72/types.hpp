#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_min_path_sum_grid_d72 {
struct PathSumReport {
    long long cost;
    std::size_t rows;
    std::size_t cols;
    bool ok;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "min_path_sum_grid_d72";
    int version = 1;
};
} // namespace codes_min_path_sum_grid_d72
