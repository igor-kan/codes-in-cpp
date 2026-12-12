#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_word_break_segment_d70 {
WordBreakReport word_break_dp(const std::string& text, const std::vector<std::string>& words);
bool word_break_bruteforce(const std::string& text, const std::vector<std::string>& words);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_word_break_segment_d70
