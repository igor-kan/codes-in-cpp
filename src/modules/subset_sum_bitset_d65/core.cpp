#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_subset_sum_bitset_d65 {

std::vector<char> subset_sum_reachable(const std::vector<int>& weights, int target) {
    if (target < 0) return std::vector<char>{};
    const std::size_t bit_count = static_cast<std::size_t>(target) + 1;
    const std::size_t word_count = (bit_count + 63) / 64;
    std::vector<std::uint64_t> bits(word_count, 0);
    bits[0] = 1ULL;
    for (int weight : weights) {
        if (weight <= 0 || weight > target) continue;
        const std::size_t word_shift = static_cast<std::size_t>(weight) / 64;
        const unsigned bit_shift = static_cast<unsigned>(weight % 64);
        if (bit_shift == 0) {
            for (std::size_t i = word_count; i-- > word_shift;) {
                bits[i] |= bits[i - word_shift];
            }
        } else {
            for (std::size_t i = word_count; i-- > word_shift;) {
                std::uint64_t value = bits[i - word_shift] << bit_shift;
                if (i > word_shift) {
                    value |= bits[i - word_shift - 1] >> (64 - bit_shift);
                }
                bits[i] |= value;
            }
        }
    }
    std::vector<char> reachable(bit_count, 0);
    for (std::size_t sum = 0; sum < bit_count; ++sum) {
        reachable[sum] =
            static_cast<char>((bits[sum / 64] >> (sum % 64)) & 1ULL);
    }
    return reachable;
}

bool subset_sum_possible(const std::vector<int>& weights, int target) {
    if (target < 0) return false;
    const std::vector<char> reachable = subset_sum_reachable(weights, target);
    if (reachable.empty()) return false;
    return reachable[static_cast<std::size_t>(target)] != 0;
}

} // namespace codes_subset_sum_bitset_d65
