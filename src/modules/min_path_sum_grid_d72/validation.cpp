#include "interface.hpp"

namespace codes_min_path_sum_grid_d72 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("min_path_sum_grid_d72: problem size must be positive");
    }
}

} // namespace codes_min_path_sum_grid_d72
