#include "interface.hpp"

namespace codes_euler_path_hierh_d1224 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("euler_path_hierh_d1224: problem size must be positive");
    }
}

} // namespace codes_euler_path_hierh_d1224
