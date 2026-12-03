#include "interface.hpp"

namespace codes_subset_sum_bitset_d65 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("subset_sum_bitset_d65: problem size must be positive");
    }
}

} // namespace codes_subset_sum_bitset_d65
