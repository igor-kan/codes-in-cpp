#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_sudoku_board_valid_d71;
    std::vector<std::vector<int>> bench_board(9, std::vector<int>(9, 0));
for (std::size_t i = 0; i < 9U; ++i) {
    for (std::size_t j = 0; j < 9U; ++j) {
        bench_board[i][j] = static_cast<int>((i * 3U + i / 3U + j) % 9U) + 1;
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (sudoku_check(bench_board).valid ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "sudoku_board_valid_d71 us=" << us << " sink=" << sink << "\n";
    return 0;
}
