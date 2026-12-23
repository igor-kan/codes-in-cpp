#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_persistent_stack_d1223 {
class PersistentStack {
    std::vector<std::int64_t> val_;
    std::vector<int> depth_;
    std::vector<std::vector<int>> up_;
public:
    PersistentStack();
    int push(int version, std::int64_t x);
    int pop(int version);
    std::int64_t top(int version) const;
    std::int64_t kth_from_top(int version, int k) const;
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_persistent_stack_d1223
