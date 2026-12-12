#include "interface.hpp"

namespace codes_circular_max_subarray_d70 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("circular_max_subarray_d70: problem size must be positive");
    }
}

} // namespace codes_circular_max_subarray_d70
