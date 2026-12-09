#include "interface.hpp"

namespace codes_binary_gcd_stein_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("binary_gcd_stein_d68: problem size must be positive");
    }
}

} // namespace codes_binary_gcd_stein_d68
