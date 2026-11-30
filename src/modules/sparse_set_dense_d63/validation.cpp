#include "interface.hpp"

namespace codes_sparse_set_dense_d63 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("sparse_set_dense_d63: problem size must be positive");
    }
}

} // namespace codes_sparse_set_dense_d63
