#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_count_bits_range_dp_d71 {
BitCountReport count_bits_range(std::size_t limit);
std::size_t count_bits_bruteforce(std::size_t limit);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_count_bits_range_dp_d71
