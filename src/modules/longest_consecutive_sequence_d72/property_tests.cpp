#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_longest_consecutive_sequence_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72070007ULL;
for (int trial = 0; trial < 180; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 26ULL);
    std::vector<long long> values;
    values.reserve(n);
    for (std::size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values.push_back(static_cast<long long>(state % 41ULL) - 20LL);
    }
    const ConsecutiveReport fast = longest_consecutive_run(values);
    const std::size_t slow = longest_consecutive_bruteforce(values);
    assert(fast.input_size == n);
    assert(fast.length == slow);
    assert(fast.length <= n);
    if (n == 0U) {
        assert(fast.length == 0U);
    } else {
        assert(fast.length >= 1U);
    }
}
    return 0;
}
