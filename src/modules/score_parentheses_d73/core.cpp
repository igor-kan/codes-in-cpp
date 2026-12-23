#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_score_parentheses_d73 {

ParenScoreReport parentheses_score(const std::string& s) {
    ParenScoreReport report{0LL, false, s.size()};
    std::vector<long long> stack;
    long long total = 0LL;
    for (char ch : s) {
        if (ch == '(') {
            stack.push_back(0LL);
        } else if (ch == ')') {
            if (stack.empty()) return report;
            const long long inner = stack.back();
            stack.pop_back();
            const long long value = (inner == 0LL) ? 1LL : inner * 2LL;
            if (stack.empty()) {
                total += value;
            } else {
                stack.back() += value;
            }
        } else {
            return report;
        }
    }
    if (!stack.empty()) return report;
    report.score = total;
    report.ok = true;
    return report;
}

static bool paren_parse_group(const std::string& s, std::size_t& pos, long long& out) {
    if (pos >= s.size() || s[pos] != '(') return false;
    ++pos;
    long long inner = 0LL;
    while (pos < s.size() && s[pos] != ')') {
        long long child = 0LL;
        if (!paren_parse_group(s, pos, child)) return false;
        inner += child;
    }
    if (pos >= s.size() || s[pos] != ')') return false;
    ++pos;
    out = (inner == 0LL) ? 1LL : inner * 2LL;
    return true;
}

ParenScoreReport parentheses_score_recursive(const std::string& s) {
    ParenScoreReport report{0LL, false, s.size()};
    std::size_t pos = 0U;
    long long total = 0LL;
    while (pos < s.size()) {
        if (s[pos] != '(') return report;
        long long group = 0LL;
        if (!paren_parse_group(s, pos, group)) return report;
        total += group;
    }
    report.score = total;
    report.ok = true;
    return report;
}

} // namespace codes_score_parentheses_d73
