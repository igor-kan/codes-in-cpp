#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_merge_sort_tree_count_d65 {
MergeSortTree build_merge_sort_tree(const std::vector<int>& values);
int merge_sort_tree_count(const MergeSortTree& tree, int left, int right, int threshold);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_merge_sort_tree_count_d65
