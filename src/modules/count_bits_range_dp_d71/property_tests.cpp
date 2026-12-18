#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_count_bits_range_dp_d71;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 71110011ULL;
std::size_t previous = 0U;
for (int trial = 0; trial < 220; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t limit = static_cast<std::size_t>(state % 512ULL);
    const BitCountReport fast = count_bits_range(limit);
    const std::size_t slow = count_bits_bruteforce(limit);
    assert(fast.limit == limit);
    assert(fast.count == slow);
    assert(fast.max_bits <= 64U);
    if (limit == 0U) {
        assert(fast.count == 0U && fast.max_bits == 0U);
    } else {
        assert(fast.max_bits >= 1U);
    }
    if (trial == 0 || limit >= previous) {
        previous = limit;
    }
    BitCountReport lower = count_bits_range(limit);
    assert(lower.count == fast.count);
}
    return 0;
}
