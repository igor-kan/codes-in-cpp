#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_maximal_square_dp_d69 {

MaxSquareReport maximal_square(const std::vector<std::vector<int>>& matrix) {
    MaxSquareReport report{0, 0};
    const std::size_t rows = matrix.size();
    if (rows == 0U) return report;
    const std::size_t cols = matrix[0].size();
    for (const std::vector<int>& row : matrix) {
        if (row.size() != cols) return report;
    }
    std::vector<std::size_t> dp(cols + 1U, 0);
    std::size_t best = 0;
    for (std::size_t i = 1; i <= rows; ++i) {
        std::size_t diagonal = 0;
        for (std::size_t j = 1; j <= cols; ++j) {
            const std::size_t saved = dp[j];
            if (matrix[i - 1U][j - 1U] != 0) {
                std::size_t side = dp[j] < dp[j - 1U] ? dp[j] : dp[j - 1U];
                if (diagonal < side) side = diagonal;
                dp[j] = side + 1U;
                if (dp[j] > best) best = dp[j];
            } else {
                dp[j] = 0;
            }
            diagonal = saved;
        }
    }
    report.side = best;
    report.area = best * best;
    return report;
}

std::size_t maximal_square_bruteforce(const std::vector<std::vector<int>>& matrix) {
    const std::size_t rows = matrix.size();
    if (rows == 0U) return 0;
    const std::size_t cols = matrix[0].size();
    std::size_t best = 0;
    for (std::size_t r = 0; r < rows; ++r) {
        for (std::size_t c = 0; c < cols; ++c) {
            const std::size_t limit = std::min(rows - r, cols - c);
            for (std::size_t side = 1; side <= limit; ++side) {
                bool all_ones = true;
                for (std::size_t i = r; i < r + side && all_ones; ++i) {
                    for (std::size_t j = c; j < c + side; ++j) {
                        if (matrix[i][j] == 0) {
                            all_ones = false;
                            break;
                        }
                    }
                }
                if (!all_ones) break;
                if (side > best) best = side;
            }
        }
    }
    return best;
}

} // namespace codes_maximal_square_dp_d69
