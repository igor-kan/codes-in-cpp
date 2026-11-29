#include "interface.hpp"

namespace codes_gap_buffer_d62 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("gap_buffer_d62: problem size must be positive");
    }
}

} // namespace codes_gap_buffer_d62
