#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_first_missing_positive_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70150015ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 26ULL);
    std::vector<int> values(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = static_cast<int>(state % 36ULL) - 5;
    }
    const MissingPositiveReport fast = first_missing_positive(values);
    const long long slow = first_missing_positive_bruteforce(values);
    assert(fast.value == slow);
    assert(fast.value >= 1);
    assert(fast.value <= static_cast<long long>(n) + 1);
    assert(fast.length == n);
}
    return 0;
}
