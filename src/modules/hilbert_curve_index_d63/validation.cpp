#include "interface.hpp"

namespace codes_hilbert_curve_index_d63 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("hilbert_curve_index_d63: problem size must be positive");
    }
}

} // namespace codes_hilbert_curve_index_d63
