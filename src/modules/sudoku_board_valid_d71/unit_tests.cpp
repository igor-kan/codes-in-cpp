#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sudoku_board_valid_d71;
    validate_problem_size(1);
    std::vector<std::vector<int>> partial = {
    {5, 3, 0, 0, 7, 0, 0, 0, 0},
    {6, 0, 0, 1, 9, 5, 0, 0, 0},
    {0, 9, 8, 0, 0, 0, 0, 6, 0},
    {8, 0, 0, 0, 6, 0, 0, 0, 3},
    {4, 0, 0, 8, 0, 3, 0, 0, 1},
    {7, 0, 0, 0, 2, 0, 0, 0, 6},
    {0, 6, 0, 0, 0, 0, 2, 8, 0},
    {0, 0, 0, 4, 1, 9, 0, 0, 5},
    {0, 0, 0, 0, 8, 0, 0, 7, 9}};
SudokuReport good = sudoku_check(partial);
assert(good.valid && good.violations == 0U && good.filled == 30U);
assert(sudoku_check_bruteforce(partial));
std::vector<std::vector<int>> row_dup = partial;
row_dup[0][2] = 5;
assert(!sudoku_check(row_dup).valid);
assert(!sudoku_check_bruteforce(row_dup));
std::vector<std::vector<int>> col_dup = partial;
col_dup[1][0] = 5;
assert(!sudoku_check(col_dup).valid);
std::vector<std::vector<int>> box_dup = partial;
box_dup[1][1] = 5;
assert(!sudoku_check(box_dup).valid);
std::vector<std::vector<int>> out_of_range = partial;
out_of_range[0][2] = 10;
assert(!sudoku_check(out_of_range).valid);
assert(!sudoku_check_bruteforce(out_of_range));
std::vector<std::vector<int>> zeros(9, std::vector<int>(9, 0));
SudokuReport empty_report = sudoku_check(zeros);
assert(empty_report.valid && empty_report.filled == 0U);
assert(!sudoku_check_bruteforce({{1, 2}}));
std::vector<std::vector<int>> solved(9, std::vector<int>(9, 0));
for (std::size_t i = 0; i < 9U; ++i) {
    for (std::size_t j = 0; j < 9U; ++j) {
        solved[i][j] = static_cast<int>((i * 3U + i / 3U + j) % 9U) + 1;
    }
}
assert(sudoku_check(solved).valid && sudoku_check(solved).filled == 81U);
assert(sudoku_check_bruteforce(solved));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
