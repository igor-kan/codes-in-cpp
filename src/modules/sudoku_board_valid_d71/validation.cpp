#include "interface.hpp"

namespace codes_sudoku_board_valid_d71 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("sudoku_board_valid_d71: problem size must be positive");
    }
}

} // namespace codes_sudoku_board_valid_d71
