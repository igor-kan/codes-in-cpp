#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_circular_max_subarray_d70 {
struct CircularMaxReport {
    long long best;
    std::size_t length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "circular_max_subarray_d70";
    int version = 1;
};
} // namespace codes_circular_max_subarray_d70
