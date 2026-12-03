#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_lce_rolling_hash_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 246802468;
const char alphabet[3] = {'a', 'b', 'c'};
for (int trial = 0; trial < 60; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 61ULL);
    std::string text;
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(alphabet[state % 3ULL]);
    }
    const RollingLce hasher = build_rolling_lce(text);
    for (int query = 0; query < 30; ++query) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t first =
            (n == 0) ? 0 : static_cast<std::size_t>(state % static_cast<std::uint64_t>(n + 1));
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t second =
            (n == 0) ? 0 : static_cast<std::size_t>(state % static_cast<std::uint64_t>(n + 1));
        std::size_t expected = 0;
        while (first + expected < n && second + expected < n &&
               text[first + expected] == text[second + expected]) {
            ++expected;
        }
        assert(lce_query(hasher, first, second) == expected);
    }
    for (int query = 0; query < 20; ++query) {
        if (n == 0) break;
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t first =
            static_cast<std::size_t>(state % static_cast<std::uint64_t>(n));
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t second =
            static_cast<std::size_t>(state % static_cast<std::uint64_t>(n));
        const std::size_t max_len =
            (n - first < n - second) ? (n - first) : (n - second);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t length =
            (max_len == 0) ? 0
                           : static_cast<std::size_t>(state % static_cast<std::uint64_t>(max_len + 1));
        bool expected = true;
        for (std::size_t k = 0; k < length; ++k) {
            if (text[first + k] != text[second + k]) {
                expected = false;
                break;
            }
        }
        assert(lce_substring_equal(hasher, first, second, length) == expected);
    }
}
    return 0;
}
