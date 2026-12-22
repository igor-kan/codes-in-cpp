#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_min_path_sum_grid_d72 {

PathSumReport min_path_sum_grid(const std::vector<std::vector<int>>& grid) {
    const std::size_t rows = grid.size();
    if (rows == 0U) return {0LL, 0U, 0U, false};
    const std::size_t cols = grid[0].size();
    if (cols == 0U) return {0LL, rows, 0U, false};
    for (std::size_t r = 0; r < rows; ++r) {
        if (grid[r].size() != cols) return {0LL, rows, cols, false};
    }
    const long long inf = std::numeric_limits<long long>::max() / 4LL;
    std::vector<long long> dp(cols, 0LL);
    for (std::size_t c = 0; c < cols; ++c) {
        const long long left = (c == 0U) ? inf : dp[c - 1U];
        dp[c] = static_cast<long long>(grid[0][c]) + (c == 0U ? 0LL : left);
    }
    for (std::size_t r = 1; r < rows; ++r) {
        dp[0] += static_cast<long long>(grid[r][0]);
        for (std::size_t c = 1; c < cols; ++c) {
            dp[c] = static_cast<long long>(grid[r][c]) + std::min(dp[c], dp[c - 1U]);
        }
    }
    return {dp[cols - 1U], rows, cols, true};
}

static long long min_path_memo(const std::vector<std::vector<int>>& grid,
                               std::size_t r,
                               std::size_t c,
                               std::vector<std::vector<long long>>& memo,
                               std::vector<std::vector<unsigned char>>& seen) {
    if (seen[r][c] != 0U) return memo[r][c];
    const std::size_t rows = grid.size();
    const std::size_t cols = grid[0].size();
    long long value = 0LL;
    if (r + 1U == rows && c + 1U == cols) {
        value = static_cast<long long>(grid[r][c]);
    } else if (r + 1U == rows) {
        value = static_cast<long long>(grid[r][c]) + min_path_memo(grid, r, c + 1U, memo, seen);
    } else if (c + 1U == cols) {
        value = static_cast<long long>(grid[r][c]) + min_path_memo(grid, r + 1U, c, memo, seen);
    } else {
        const long long down = min_path_memo(grid, r + 1U, c, memo, seen);
        const long long right = min_path_memo(grid, r, c + 1U, memo, seen);
        value = static_cast<long long>(grid[r][c]) + std::min(down, right);
    }
    seen[r][c] = 1U;
    memo[r][c] = value;
    return value;
}

PathSumReport min_path_sum_grid_reference(const std::vector<std::vector<int>>& grid) {
    const std::size_t rows = grid.size();
    if (rows == 0U) return {0LL, 0U, 0U, false};
    const std::size_t cols = grid[0].size();
    if (cols == 0U) return {0LL, rows, 0U, false};
    for (std::size_t r = 0; r < rows; ++r) {
        if (grid[r].size() != cols) return {0LL, rows, cols, false};
    }
    std::vector<std::vector<long long>> memo(rows, std::vector<long long>(cols, 0LL));
    std::vector<std::vector<unsigned char>> seen(rows, std::vector<unsigned char>(cols, 0U));
    const long long cost = min_path_memo(grid, 0U, 0U, memo, seen);
    return {cost, rows, cols, true};
}

} // namespace codes_min_path_sum_grid_d72
