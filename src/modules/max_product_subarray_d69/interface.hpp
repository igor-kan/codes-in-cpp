#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_max_product_subarray_d69 {
MaxProductReport max_product_subarray(const std::vector<int>& values);
long long max_product_subarray_bruteforce(const std::vector<int>& values);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_max_product_subarray_d69
