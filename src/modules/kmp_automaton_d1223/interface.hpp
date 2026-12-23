#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_kmp_automaton_d1223 {
class KmpAutomaton {
    int m_;
    std::vector<int> pi_;
    std::vector<int> trans_;
public:
    explicit KmpAutomaton(const std::string& pat);
    int count_matches(const std::string& text) const;
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_kmp_automaton_d1223
