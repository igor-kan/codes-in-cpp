#include "interface.hpp"

namespace codes_rotten_oranges_minutes_d72 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("rotten_oranges_minutes_d72: problem size must be positive");
    }
}

} // namespace codes_rotten_oranges_minutes_d72
