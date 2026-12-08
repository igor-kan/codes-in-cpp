#include "interface.hpp"

namespace codes_ransac_line_fit_d66 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("ransac_line_fit_d66: problem size must be positive");
    }
}

} // namespace codes_ransac_line_fit_d66
