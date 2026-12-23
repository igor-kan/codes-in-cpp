#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_kmp_automaton_d1223 {

KmpAutomaton::KmpAutomaton(const std::string& pat)
    : m_(static_cast<int>(pat.size())), pi_(m_, 0), trans_((m_ + 1) * 26, 0) {
    for (int i = 1; i < m_; ++i) {
        int j = pi_[i - 1];
        while (j > 0 && pat[i] != pat[j]) j = pi_[j - 1];
        if (pat[i] == pat[j]) ++j;
        pi_[i] = j;
    }
    for (int st = 0; st <= m_; ++st) {
        for (int c = 0; c < 26; ++c) {
            if (st < m_ && pat[st] - 'a' == c) trans_[st * 26 + c] = st + 1;
            else trans_[st * 26 + c] = (st == 0) ? 0 : trans_[pi_[st - 1] * 26 + c];
        }
    }
}
int KmpAutomaton::count_matches(const std::string& text) const {
    if (m_ == 0) return 0;
    int st = 0, hits = 0;
    for (char ch : text) {
        int c = ch - 'a';
        if (c < 0 || c >= 26) { st = 0; continue; }
        st = trans_[st * 26 + c];
        if (st == m_) ++hits;
    }
    return hits;
}

} // namespace codes_kmp_automaton_d1223
