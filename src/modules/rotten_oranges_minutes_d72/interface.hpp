#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_rotten_oranges_minutes_d72 {
OrangeReport rotten_oranges_minutes(const std::vector<std::vector<int>>& grid);
OrangeReport rotten_oranges_simulate(const std::vector<std::vector<int>>& grid);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_rotten_oranges_minutes_d72
