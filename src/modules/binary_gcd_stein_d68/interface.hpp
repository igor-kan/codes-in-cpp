#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_binary_gcd_stein_d68 {
GcdSteps binary_gcd_stein(long long a, long long b);
long long naive_gcd(long long a, long long b);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_binary_gcd_stein_d68
