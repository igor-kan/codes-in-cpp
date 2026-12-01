#include "interface.hpp"

namespace codes_held_karp_tsp_d64 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("held_karp_tsp_d64: problem size must be positive");
    }
}

} // namespace codes_held_karp_tsp_d64
