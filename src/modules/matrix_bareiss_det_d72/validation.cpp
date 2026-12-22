#include "interface.hpp"

namespace codes_matrix_bareiss_det_d72 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("matrix_bareiss_det_d72: problem size must be positive");
    }
}

} // namespace codes_matrix_bareiss_det_d72
