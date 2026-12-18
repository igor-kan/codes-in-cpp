#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_longest_valid_parentheses_d71 {
ParenthesesReport longest_valid_parentheses(const std::string& text);
std::size_t longest_valid_parentheses_bruteforce(const std::string& text);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_longest_valid_parentheses_d71
