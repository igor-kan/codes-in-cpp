#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_min_path_sum_grid_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72020002ULL;
for (int trial = 0; trial < 120; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t rows = 1U + static_cast<std::size_t>(state % 6ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t cols = 1U + static_cast<std::size_t>(state % 6ULL);
    std::vector<std::vector<int>> grid(rows, std::vector<int>(cols, 0));
    for (std::size_t r = 0; r < rows; ++r) {
        for (std::size_t c = 0; c < cols; ++c) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            grid[r][c] = static_cast<int>(state % 15ULL) - 5;
        }
    }
    const PathSumReport fast = min_path_sum_grid(grid);
    const PathSumReport slow = min_path_sum_grid_reference(grid);
    assert(fast.ok && slow.ok);
    assert(fast.cost == slow.cost);
    assert(fast.rows == rows && fast.cols == cols);
    assert(slow.rows == rows && slow.cols == cols);
}
    return 0;
}
