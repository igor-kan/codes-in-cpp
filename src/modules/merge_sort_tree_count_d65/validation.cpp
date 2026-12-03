#include "interface.hpp"

namespace codes_merge_sort_tree_count_d65 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("merge_sort_tree_count_d65: problem size must be positive");
    }
}

} // namespace codes_merge_sort_tree_count_d65
