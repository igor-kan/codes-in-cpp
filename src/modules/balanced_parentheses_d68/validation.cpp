#include "interface.hpp"

namespace codes_balanced_parentheses_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("balanced_parentheses_d68: problem size must be positive");
    }
}

} // namespace codes_balanced_parentheses_d68
