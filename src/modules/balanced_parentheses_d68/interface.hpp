#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_balanced_parentheses_d68 {
ParenScan scan_parentheses(const std::string& text);
bool is_balanced_naive(const std::string& text);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_balanced_parentheses_d68
