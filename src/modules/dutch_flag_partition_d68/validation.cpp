#include "interface.hpp"

namespace codes_dutch_flag_partition_d68 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("dutch_flag_partition_d68: problem size must be positive");
    }
}

} // namespace codes_dutch_flag_partition_d68
