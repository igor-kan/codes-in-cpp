#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rotten_oranges_minutes_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72060006ULL;
for (int trial = 0; trial < 140; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int rows = 1 + static_cast<int>(state % 6ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int cols = 1 + static_cast<int>(state % 6ULL);
    std::vector<std::vector<int>> grid(
        static_cast<std::size_t>(rows), std::vector<int>(static_cast<std::size_t>(cols), 0));
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            grid[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] =
                static_cast<int>(state % 3ULL);
        }
    }
    const OrangeReport fast = rotten_oranges_minutes(grid);
    const OrangeReport slow = rotten_oranges_simulate(grid);
    assert(fast.minutes == slow.minutes);
    assert(fast.fresh == slow.fresh);
    assert(fast.reached == slow.reached);
    assert(fast.reached <= fast.fresh);
    if (fast.fresh == 0) {
        assert(fast.minutes == 0 && fast.reached == 0);
    } else if (fast.minutes >= 0) {
        assert(fast.reached == fast.fresh);
        assert(fast.minutes <= rows * cols);
    } else {
        assert(fast.reached < fast.fresh);
    }
}
    return 0;
}
