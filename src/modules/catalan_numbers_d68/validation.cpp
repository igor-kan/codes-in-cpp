#include "interface.hpp"

namespace codes_catalan_numbers_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("catalan_numbers_d68: problem size must be positive");
    }
}

} // namespace codes_catalan_numbers_d68
