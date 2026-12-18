#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_sudoku_board_valid_d71 {
SudokuReport sudoku_check(const std::vector<std::vector<int>>& board);
bool sudoku_check_bruteforce(const std::vector<std::vector<int>>& board);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_sudoku_board_valid_d71
