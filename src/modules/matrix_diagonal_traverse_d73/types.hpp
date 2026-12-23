#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_matrix_diagonal_traverse_d73 {
struct DiagonalReport {
    std::vector<long long> order;
    std::size_t rows;
    std::size_t cols;
    bool valid;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "matrix_diagonal_traverse_d73";
    int version = 1;
};
} // namespace codes_matrix_diagonal_traverse_d73
