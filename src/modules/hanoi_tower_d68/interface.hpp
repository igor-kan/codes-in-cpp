#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_hanoi_tower_d68 {
HanoiStats hanoi_solve(int disks, int from, int to, int via);
long long hanoi_min_moves(int disks);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_hanoi_tower_d68
