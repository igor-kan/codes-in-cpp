#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_count_bits_range_dp_d71 {

BitCountReport count_bits_range(std::size_t limit) {
    BitCountReport report{0U, limit, 0U};
    if (limit == 0U) return report;
    std::vector<unsigned int> bits(limit + 1U, 0U);
    for (std::size_t value = 1U; value <= limit; ++value) {
        bits[value] = bits[value >> 1U] + static_cast<unsigned int>(value & 1U);
        report.count += static_cast<std::size_t>(bits[value]);
        if (bits[value] > report.max_bits) report.max_bits = bits[value];
    }
    return report;
}

std::size_t count_bits_bruteforce(std::size_t limit) {
    std::size_t total = 0U;
    for (std::size_t value = 0U; value <= limit; ++value) {
        std::size_t working = value;
        while (working != 0U) {
            total += working & 1U;
            working >>= 1U;
        }
    }
    return total;
}

} // namespace codes_count_bits_range_dp_d71
