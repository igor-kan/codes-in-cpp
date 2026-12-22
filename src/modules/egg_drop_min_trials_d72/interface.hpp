#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_egg_drop_min_trials_d72 {
EggDropReport egg_drop_min_trials(int eggs, int floors);
int egg_drop_min_trials_reference(int eggs, int floors);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_egg_drop_min_trials_d72
