#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_matrix_exp_fib_d1224 {
struct ModMat {
    int n;
    std::vector<std::int64_t> data;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "matrix_exp_fib_d1224";
    int version = 1;
};
} // namespace codes_matrix_exp_fib_d1224
