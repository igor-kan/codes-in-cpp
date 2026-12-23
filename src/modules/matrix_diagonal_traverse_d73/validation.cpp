#include "interface.hpp"

namespace codes_matrix_diagonal_traverse_d73 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("matrix_diagonal_traverse_d73: problem size must be positive");
    }
}

} // namespace codes_matrix_diagonal_traverse_d73
