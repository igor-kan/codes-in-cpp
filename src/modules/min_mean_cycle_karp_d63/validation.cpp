#include "interface.hpp"

namespace codes_min_mean_cycle_karp_d63 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("min_mean_cycle_karp_d63: problem size must be positive");
    }
}

} // namespace codes_min_mean_cycle_karp_d63
