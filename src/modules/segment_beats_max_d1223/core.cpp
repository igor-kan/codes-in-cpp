#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_segment_beats_max_d1223 {

static constexpr std::int64_t kNegInf = -4000000000000000000LL;
void SegTreeBeats::pull(int idx) {
    const auto& L = tr_[idx * 2];
    const auto& R = tr_[idx * 2 + 1];
    tr_[idx].sum = L.sum + R.sum;
    if (L.mx1 == R.mx1) {
        tr_[idx].mx1 = L.mx1; tr_[idx].cnt = L.cnt + R.cnt;
        tr_[idx].mx2 = std::max(L.mx2, R.mx2);
    } else if (L.mx1 > R.mx1) {
        tr_[idx].mx1 = L.mx1; tr_[idx].cnt = L.cnt;
        tr_[idx].mx2 = std::max(L.mx2, R.mx1);
    } else {
        tr_[idx].mx1 = R.mx1; tr_[idx].cnt = R.cnt;
        tr_[idx].mx2 = std::max(L.mx1, R.mx2);
    }
}
void SegTreeBeats::apply_tag(int idx, std::int64_t x) {
    if (x >= tr_[idx].mx1) return;
    tr_[idx].sum -= (tr_[idx].mx1 - x) * tr_[idx].cnt;
    tr_[idx].mx1 = x;
}
void SegTreeBeats::push(int idx) {
    apply_tag(idx * 2, tr_[idx].mx1);
    apply_tag(idx * 2 + 1, tr_[idx].mx1);
}
void SegTreeBeats::build(int idx, int l, int r, const std::vector<std::int64_t>& a) {
    if (l == r) { tr_[idx] = {a[l], a[l], kNegInf, 1}; return; }
    int m = (l + r) / 2;
    build(idx * 2, l, m, a); build(idx * 2 + 1, m + 1, r, a);
    pull(idx);
}
SegTreeBeats::SegTreeBeats(const std::vector<std::int64_t>& a)
    : n_(static_cast<int>(a.size())), tr_(4 * n_ + 4) { build(1, 0, n_ - 1, a); }
void SegTreeBeats::chmin_rec(int idx, int l, int r, int ql, int qr, std::int64_t x) {
    if (qr < l || r < ql || tr_[idx].mx1 <= x) return;
    if (ql <= l && r <= qr && tr_[idx].mx2 < x) { apply_tag(idx, x); return; }
    push(idx);
    int m = (l + r) / 2;
    chmin_rec(idx * 2, l, m, ql, qr, x);
    chmin_rec(idx * 2 + 1, m + 1, r, ql, qr, x);
    pull(idx);
}
std::int64_t SegTreeBeats::sum_rec(int idx, int l, int r, int ql, int qr) {
    if (qr < l || r < ql) return 0;
    if (ql <= l && r <= qr) return tr_[idx].sum;
    push(idx);
    int m = (l + r) / 2;
    return sum_rec(idx * 2, l, m, ql, qr) + sum_rec(idx * 2 + 1, m + 1, r, ql, qr);
}
void SegTreeBeats::range_chmin(int l, int r, std::int64_t x) { chmin_rec(1, 0, n_ - 1, l, r, x); }
std::int64_t SegTreeBeats::range_sum(int l, int r) { return sum_rec(1, 0, n_ - 1, l, r); }

} // namespace codes_segment_beats_max_d1223
