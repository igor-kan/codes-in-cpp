#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_catalan_numbers_d68 {
CatalanTable catalan_up_to(int n);
long long catalan_binom(int n);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_catalan_numbers_d68
