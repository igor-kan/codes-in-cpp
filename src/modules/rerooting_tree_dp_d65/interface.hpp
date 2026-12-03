#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_rerooting_tree_dp_d65 {
RerootResult reroot_distance_sums(int n, const std::vector<std::pair<int, int>>& edges);
std::vector<long long> brute_distance_sums(int n,
                                           const std::vector<std::pair<int, int>>& edges);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_rerooting_tree_dp_d65
