#include "interface.hpp"

namespace codes_sparse_table_gcd_d1224 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("sparse_table_gcd_d1224: problem size must be positive");
    }
}

} // namespace codes_sparse_table_gcd_d1224
