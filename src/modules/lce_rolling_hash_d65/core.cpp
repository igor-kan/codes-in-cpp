#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_lce_rolling_hash_d65 {

RollingLce build_rolling_lce(const std::string& text) {
    RollingLce hasher;
    hasher.text = text;
    hasher.base = 911382323ULL;
    hasher.mod = 1000000007ULL;
    const std::size_t n = text.size();
    hasher.prefix.assign(n + 1, 0);
    hasher.power.assign(n + 1, 1);
    for (std::size_t i = 0; i < n; ++i) {
        hasher.prefix[i + 1] =
            (hasher.prefix[i] * hasher.base +
             static_cast<std::uint64_t>(static_cast<unsigned char>(text[i])) + 1ULL) %
            hasher.mod;
        hasher.power[i + 1] = (hasher.power[i] * hasher.base) % hasher.mod;
    }
    return hasher;
}

std::uint64_t lce_range_hash(const RollingLce& hasher, std::size_t start, std::size_t length) {
    if (start + length > hasher.text.size()) {
        throw std::out_of_range("lce: hash range outside text");
    }
    const std::uint64_t high = hasher.prefix[start + length];
    const std::uint64_t low = (hasher.prefix[start] * hasher.power[length]) % hasher.mod;
    return (high + hasher.mod - low) % hasher.mod;
}

bool lce_substring_equal(const RollingLce& hasher, std::size_t first,
                         std::size_t second, std::size_t length) {
    if (first + length > hasher.text.size() || second + length > hasher.text.size()) {
        throw std::out_of_range("lce: substring range outside text");
    }
    if (length == 0) return true;
    return lce_range_hash(hasher, first, length) == lce_range_hash(hasher, second, length);
}

std::size_t lce_query(const RollingLce& hasher, std::size_t first, std::size_t second) {
    const std::size_t n = hasher.text.size();
    if (first > n || second > n) {
        throw std::out_of_range("lce: suffix index outside text");
    }
    std::size_t lo = 0;
    std::size_t hi = (n - first < n - second) ? (n - first) : (n - second);
    while (lo < hi) {
        const std::size_t mid = lo + (hi - lo + 1) / 2;
        if (lce_substring_equal(hasher, first, second, mid)) {
            lo = mid;
        } else {
            hi = mid - 1;
        }
    }
    return lo;
}

} // namespace codes_lce_rolling_hash_d65
