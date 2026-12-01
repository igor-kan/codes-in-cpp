#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_held_karp_tsp_d64 {
TspResult held_karp_tsp(const std::vector<std::vector<std::int64_t>>& distance);
std::int64_t brute_tsp_cost(const std::vector<std::vector<std::int64_t>>& distance);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_held_karp_tsp_d64
