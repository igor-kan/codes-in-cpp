#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_segment_beats_max_d1223 {
class SegTreeBeats {
    int n_;
    std::vector<BeatsNode> tr_;
    void pull(int idx);
    void apply_tag(int idx, std::int64_t x);
    void push(int idx);
    void build(int idx, int l, int r, const std::vector<std::int64_t>& a);
    void chmin_rec(int idx, int l, int r, int ql, int qr, std::int64_t x);
    std::int64_t sum_rec(int idx, int l, int r, int ql, int qr);
public:
    explicit SegTreeBeats(const std::vector<std::int64_t>& a);
    void range_chmin(int l, int r, std::int64_t x);
    std::int64_t range_sum(int l, int r);
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_segment_beats_max_d1223
