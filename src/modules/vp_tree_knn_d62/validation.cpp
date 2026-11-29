#include "interface.hpp"

namespace codes_vp_tree_knn_d62 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("vp_tree_knn_d62: problem size must be positive");
    }
}

} // namespace codes_vp_tree_knn_d62
