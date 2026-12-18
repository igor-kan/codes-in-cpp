#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sudoku_board_valid_d71;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 71090009ULL;
for (int trial = 0; trial < 220; ++trial) {
    std::vector<std::vector<int>> board(9, std::vector<int>(9, 0));
    std::size_t nonzero = 0;
    for (std::size_t i = 0; i < 9U; ++i) {
        for (std::size_t j = 0; j < 9U; ++j) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const int roll = static_cast<int>(state % 11ULL);
            board[i][j] = (roll <= 9) ? roll : 10;
            if (board[i][j] != 0) ++nonzero;
        }
    }
    const SudokuReport fast = sudoku_check(board);
    const bool slow = sudoku_check_bruteforce(board);
    assert(fast.valid == slow);
    assert(fast.filled == nonzero);
    assert(fast.valid == (fast.violations == 0U));
    if (fast.valid) {
        assert(fast.violations == 0U);
    } else {
        assert(fast.violations > 0U);
    }
}
    return 0;
}
