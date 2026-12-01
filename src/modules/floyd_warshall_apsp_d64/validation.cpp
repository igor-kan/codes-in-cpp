#include "interface.hpp"

namespace codes_floyd_warshall_apsp_d64 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("floyd_warshall_apsp_d64: problem size must be positive");
    }
}

} // namespace codes_floyd_warshall_apsp_d64
