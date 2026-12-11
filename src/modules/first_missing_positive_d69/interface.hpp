#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_first_missing_positive_d69 {
MissingPositiveReport first_missing_positive(std::vector<int> values);
long long first_missing_positive_bruteforce(const std::vector<int>& values);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_first_missing_positive_d69
