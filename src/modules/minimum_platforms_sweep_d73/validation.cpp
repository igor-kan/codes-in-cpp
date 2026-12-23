#include "interface.hpp"

namespace codes_minimum_platforms_sweep_d73 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("minimum_platforms_sweep_d73: problem size must be positive");
    }
}

} // namespace codes_minimum_platforms_sweep_d73
