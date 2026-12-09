#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rotate_array_reversal_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 246810ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = static_cast<int>(state % 25ULL);
    std::vector<int> original(static_cast<std::size_t>(n), 0);
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        original[static_cast<std::size_t>(i)] = static_cast<int>(state % 100ULL);
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int k = static_cast<int>(state % 41ULL) - 20;
    const std::vector<int> expected = rotate_left_copy(original, k);
    std::vector<int> actual = original;
    const RotateResult info = rotate_left(actual, k);
    assert(static_cast<int>(actual.size()) == info.size);
    assert(info.shift >= 0 && (n == 0 || info.shift < n));
    assert(actual == expected);
}
    return 0;
}
