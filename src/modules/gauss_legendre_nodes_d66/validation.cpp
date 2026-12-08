#include "interface.hpp"

namespace codes_gauss_legendre_nodes_d66 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("gauss_legendre_nodes_d66: problem size must be positive");
    }
}

} // namespace codes_gauss_legendre_nodes_d66
