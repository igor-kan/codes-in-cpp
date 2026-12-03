#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_merge_sort_tree_count_d65;
    validate_problem_size(1);
    const std::vector<int> values = {5, 1, 4, 2, 3};
const MergeSortTree tree = build_merge_sort_tree(values);
assert(tree.length == 5);
assert(merge_sort_tree_count(tree, 0, 5, 3) == 3);
assert(merge_sort_tree_count(tree, 1, 4, 2) == 2);
assert(merge_sort_tree_count(tree, 0, 0, 10) == 0);
assert(merge_sort_tree_count(tree, 0, 5, 0) == 0);
assert(merge_sort_tree_count(tree, 0, 5, 10) == 5);
assert(merge_sort_tree_count(tree, 2, 5, 2) == 1);
const MergeSortTree duplicates = build_merge_sort_tree({2, 2, 2, 1});
assert(merge_sort_tree_count(duplicates, 0, 4, 2) == 4);
assert(merge_sort_tree_count(duplicates, 0, 4, 1) == 1);
const MergeSortTree empty = build_merge_sort_tree({});
assert(empty.length == 0);
assert(merge_sort_tree_count(empty, 0, 0, 5) == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
