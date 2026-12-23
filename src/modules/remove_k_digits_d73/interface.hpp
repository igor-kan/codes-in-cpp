#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_remove_k_digits_d73 {
RemoveDigitsReport remove_k_digits(const std::string& digits, int k);
std::string remove_k_digits_bruteforce(const std::string& digits, int k);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_remove_k_digits_d73
