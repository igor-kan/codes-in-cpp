#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_kitamasa_linear_recurrence_d65 {
long long linear_recurrence_nth(const LinearRecurrence& recurrence, unsigned long long n);
long long linear_recurrence_iterate(const LinearRecurrence& recurrence, unsigned long long n);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_kitamasa_linear_recurrence_d65
