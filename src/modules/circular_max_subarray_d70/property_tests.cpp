#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_circular_max_subarray_d70;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70070007ULL;
for (int trial = 0; trial < 220; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 21ULL);
    std::vector<int> values(n, 0);
    int maximum = 0;
    bool have = false;
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = static_cast<int>(state % 11ULL) - 5;
        if (!have || values[i] > maximum) {
            maximum = values[i];
            have = true;
        }
    }
    const CircularMaxReport fast = circular_max_subarray(values);
    const long long slow = circular_max_subarray_bruteforce(values);
    assert(fast.length == n);
    assert(fast.best == slow);
    if (n > 0U) {
        assert(fast.best >= static_cast<long long>(maximum));
    } else {
        assert(fast.best == 0);
    }
}
    return 0;
}
