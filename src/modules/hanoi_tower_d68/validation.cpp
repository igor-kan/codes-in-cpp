#include "interface.hpp"

namespace codes_hanoi_tower_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("hanoi_tower_d68: problem size must be positive");
    }
}

} // namespace codes_hanoi_tower_d68
