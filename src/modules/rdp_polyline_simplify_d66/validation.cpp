#include "interface.hpp"

namespace codes_rdp_polyline_simplify_d66 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("rdp_polyline_simplify_d66: problem size must be positive");
    }
}

} // namespace codes_rdp_polyline_simplify_d66
