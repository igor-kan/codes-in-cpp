#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_digital_root_d68 {
DigitRoot digital_root(long long n);
int digital_root_closed(long long n);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_digital_root_d68
