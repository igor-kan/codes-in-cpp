#include "interface.hpp"

namespace codes_stirling_second_kind_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("stirling_second_kind_d68: problem size must be positive");
    }
}

} // namespace codes_stirling_second_kind_d68
