#include "interface.hpp"

namespace codes_shunting_yard_infix_d72 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("shunting_yard_infix_d72: problem size must be positive");
    }
}

} // namespace codes_shunting_yard_infix_d72
