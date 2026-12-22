#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_min_path_sum_grid_d72 {
PathSumReport min_path_sum_grid(const std::vector<std::vector<int>>& grid);
PathSumReport min_path_sum_grid_reference(const std::vector<std::vector<int>>& grid);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_min_path_sum_grid_d72
