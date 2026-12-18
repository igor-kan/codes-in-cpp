#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_sudoku_board_valid_d71 {

SudokuReport sudoku_check(const std::vector<std::vector<int>>& board) {
    SudokuReport report{false, 0, 0};
    if (board.size() != 9U) {
        report.violations = 1U;
        return report;
    }
    for (const std::vector<int>& row : board) {
        if (row.size() != 9U) {
            report.violations = 1U;
            return report;
        }
    }
    unsigned int row_mask[9] = {0U};
    unsigned int col_mask[9] = {0U};
    unsigned int box_mask[9] = {0U};
    for (std::size_t i = 0; i < 9U; ++i) {
        for (std::size_t j = 0; j < 9U; ++j) {
            const int value = board[i][j];
            if (value == 0) continue;
            ++report.filled;
            if (value < 1 || value > 9) {
                ++report.violations;
                continue;
            }
            const unsigned int bit = 1U << static_cast<unsigned int>(value - 1);
            const std::size_t box = (i / 3U) * 3U + (j / 3U);
            if ((row_mask[i] & bit) != 0U) ++report.violations;
            if ((col_mask[j] & bit) != 0U) ++report.violations;
            if ((box_mask[box] & bit) != 0U) ++report.violations;
            row_mask[i] |= bit;
            col_mask[j] |= bit;
            box_mask[box] |= bit;
        }
    }
    report.valid = (report.violations == 0);
    return report;
}

bool sudoku_check_bruteforce(const std::vector<std::vector<int>>& board) {
    if (board.size() != 9U) return false;
    for (const std::vector<int>& row : board) {
        if (row.size() != 9U) return false;
    }
    for (std::size_t i = 0; i < 9U; ++i) {
        for (std::size_t j = 0; j < 9U; ++j) {
            const int value = board[i][j];
            if (value == 0) continue;
            if (value < 1 || value > 9) return false;
            for (std::size_t k = 0; k < 9U; ++k) {
                if (k != j && board[i][k] == value) return false;
                if (k != i && board[k][j] == value) return false;
            }
            const std::size_t box_row = (i / 3U) * 3U;
            const std::size_t box_col = (j / 3U) * 3U;
            for (std::size_t r = box_row; r < box_row + 3U; ++r) {
                for (std::size_t c = box_col; c < box_col + 3U; ++c) {
                    if ((r != i || c != j) && board[r][c] == value) return false;
                }
            }
        }
    }
    return true;
}

} // namespace codes_sudoku_board_valid_d71
