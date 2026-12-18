#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_count_bits_range_dp_d71 {
struct BitCountReport {
    std::size_t count;
    std::size_t limit;
    unsigned int max_bits;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "count_bits_range_dp_d71";
    int version = 1;
};
} // namespace codes_count_bits_range_dp_d71
