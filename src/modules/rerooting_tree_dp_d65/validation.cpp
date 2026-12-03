#include "interface.hpp"

namespace codes_rerooting_tree_dp_d65 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("rerooting_tree_dp_d65: problem size must be positive");
    }
}

} // namespace codes_rerooting_tree_dp_d65
