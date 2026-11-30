#include "interface.hpp"

namespace codes_rotating_calipers_diameter_d63 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("rotating_calipers_diameter_d63: problem size must be positive");
    }
}

} // namespace codes_rotating_calipers_diameter_d63
