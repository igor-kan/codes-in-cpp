#include "interface.hpp"

namespace codes_linear_diophantine_count_d72 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("linear_diophantine_count_d72: problem size must be positive");
    }
}

} // namespace codes_linear_diophantine_count_d72
