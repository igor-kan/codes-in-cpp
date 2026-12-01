#include "interface.hpp"

namespace codes_bellman_ford_paths_d64 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("bellman_ford_paths_d64: problem size must be positive");
    }
}

} // namespace codes_bellman_ford_paths_d64
