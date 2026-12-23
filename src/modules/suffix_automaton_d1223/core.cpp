#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_suffix_automaton_d1223 {

static SamState make_sam(int len, int link) {
    SamState s;
    for (int i = 0; i < 26; ++i) s.next[i] = -1;
    s.len = len; s.link = link;
    return s;
}
SuffixAutomaton::SuffixAutomaton() : st_(1, make_sam(0, -1)), last_(0) {}
void SuffixAutomaton::extend(char ch) {
    int c = ch - 'a';
    int cur = static_cast<int>(st_.size());
    st_.push_back(make_sam(st_[last_].len + 1, 0));
    int p = last_;
    while (p != -1 && st_[p].next[c] == -1) { st_[p].next[c] = cur; p = st_[p].link; }
    if (p == -1) {
        st_[cur].link = 0;
    } else {
        int q = st_[p].next[c];
        if (st_[p].len + 1 == st_[q].len) {
            st_[cur].link = q;
        } else {
            int clone = static_cast<int>(st_.size());
            SamState cs = st_[q];
            cs.len = st_[p].len + 1;
            st_.push_back(cs);
            while (p != -1 && st_[p].next[c] == q) { st_[p].next[c] = clone; p = st_[p].link; }
            st_[q].link = st_[cur].link = clone;
        }
    }
    last_ = cur;
}
std::int64_t SuffixAutomaton::distinct_substrings() const {
    std::int64_t total = 0;
    for (std::size_t i = 1; i < st_.size(); ++i) total += st_[i].len - st_[st_[i].link].len;
    return total;
}
bool SuffixAutomaton::contains(const std::string& pat) const {
    int cur = 0;
    for (char ch : pat) {
        int c = ch - 'a';
        if (c < 0 || c >= 26 || st_[cur].next[c] == -1) return false;
        cur = st_[cur].next[c];
    }
    return true;
}

} // namespace codes_suffix_automaton_d1223
