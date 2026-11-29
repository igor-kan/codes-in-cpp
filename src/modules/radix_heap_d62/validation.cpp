#include "interface.hpp"

namespace codes_radix_heap_d62 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("radix_heap_d62: problem size must be positive");
    }
}

} // namespace codes_radix_heap_d62
