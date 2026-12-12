#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_min_palindrome_cut_d70 {
PalindromeCutReport min_palindrome_cuts(const std::string& text);
std::size_t min_palindrome_cuts_bruteforce(const std::string& text);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_min_palindrome_cut_d70
