#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_rotate_array_reversal_d68 {
RotateResult rotate_left(std::vector<int>& values, int k);
std::vector<int> rotate_left_copy(const std::vector<int>& values, int k);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_rotate_array_reversal_d68
