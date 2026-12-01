#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_kmp_prefix_search_d64 {
std::vector<int> prefix_function(const std::string& text);
KmpPattern build_kmp(const std::string& pattern);
std::vector<int> kmp_search(const KmpPattern& kmp, const std::string& text);
std::size_t kmp_count_matches(const std::string& pattern, const std::string& text);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_kmp_prefix_search_d64
