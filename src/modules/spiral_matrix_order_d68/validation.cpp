#include "interface.hpp"

namespace codes_spiral_matrix_order_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("spiral_matrix_order_d68: problem size must be positive");
    }
}

} // namespace codes_spiral_matrix_order_d68
