#include "interface.hpp"

namespace codes_kmp_prefix_search_d64 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("kmp_prefix_search_d64: problem size must be positive");
    }
}

} // namespace codes_kmp_prefix_search_d64
