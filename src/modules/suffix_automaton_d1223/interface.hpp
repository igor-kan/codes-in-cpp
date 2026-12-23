#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_suffix_automaton_d1223 {
class SuffixAutomaton {
    std::vector<SamState> st_;
    int last_;
public:
    SuffixAutomaton();
    void extend(char ch);
    std::int64_t distinct_substrings() const;
    bool contains(const std::string& pat) const;
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_suffix_automaton_d1223
