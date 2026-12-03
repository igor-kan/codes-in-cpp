#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_subset_sum_bitset_d65 {
struct SubsetSumBitset {
    int target;
    std::vector<std::uint64_t> words;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "subset_sum_bitset_d65";
    int version = 1;
};
} // namespace codes_subset_sum_bitset_d65
