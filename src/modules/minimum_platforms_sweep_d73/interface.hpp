#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_minimum_platforms_sweep_d73 {
PlatformReport minimum_platforms(const std::vector<TrainInterval>& trains);
int minimum_platforms_bruteforce(const std::vector<TrainInterval>& trains);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_minimum_platforms_sweep_d73
