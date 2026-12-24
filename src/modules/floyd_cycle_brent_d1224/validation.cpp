#include "interface.hpp"

namespace codes_floyd_cycle_brent_d1224 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("floyd_cycle_brent_d1224: problem size must be positive");
    }
}

} // namespace codes_floyd_cycle_brent_d1224
