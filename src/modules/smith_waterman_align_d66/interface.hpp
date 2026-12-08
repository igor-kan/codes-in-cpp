#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_smith_waterman_align_d66 {
LocalAlignment smith_waterman_align(const std::string& a, const std::string& b,
                                    int match_reward, int mismatch_penalty, int gap_penalty);
int smith_waterman_score(const std::string& a, const std::string& b,
                         int match_reward, int mismatch_penalty, int gap_penalty);

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_smith_waterman_align_d66
