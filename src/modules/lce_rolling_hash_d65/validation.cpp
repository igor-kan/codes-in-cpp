#include "interface.hpp"

namespace codes_lce_rolling_hash_d65 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("lce_rolling_hash_d65: problem size must be positive");
    }
}

} // namespace codes_lce_rolling_hash_d65
