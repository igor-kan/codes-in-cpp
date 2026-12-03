#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_subset_sum_bitset_d65 {
std::vector<char> subset_sum_reachable(const std::vector<int>& weights, int target);
bool subset_sum_possible(const std::vector<int>& weights, int target);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_subset_sum_bitset_d65
