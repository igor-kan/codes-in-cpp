#include "interface.hpp"

namespace codes_egg_drop_min_trials_d72 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("egg_drop_min_trials_d72: problem size must be positive");
    }
}

} // namespace codes_egg_drop_min_trials_d72
