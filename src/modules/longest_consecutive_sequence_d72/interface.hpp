#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_longest_consecutive_sequence_d72 {
ConsecutiveReport longest_consecutive_run(const std::vector<long long>& values);
std::size_t longest_consecutive_bruteforce(const std::vector<long long>& values);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_longest_consecutive_sequence_d72
