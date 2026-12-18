#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_longest_valid_parentheses_d71 {

ParenthesesReport longest_valid_parentheses(const std::string& text) {
    ParenthesesReport report{0U, text.size()};
    std::vector<std::ptrdiff_t> stack;
    stack.reserve(text.size() + 1U);
    stack.push_back(-1);
    long long best = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        const char ch = text[i];
        if (ch == '(') {
            stack.push_back(static_cast<std::ptrdiff_t>(i));
        } else if (ch == ')') {
            if (!stack.empty()) stack.pop_back();
            if (stack.empty()) {
                stack.push_back(static_cast<std::ptrdiff_t>(i));
            } else {
                const long long candidate = static_cast<long long>(i) - static_cast<long long>(stack.back());
                if (candidate > best) best = candidate;
            }
        } else {
            stack.clear();
            stack.push_back(static_cast<std::ptrdiff_t>(i));
        }
    }
    report.length = static_cast<std::size_t>(best);
    return report;
}

std::size_t longest_valid_parentheses_bruteforce(const std::string& text) {
    std::size_t best = 0U;
    const std::size_t n = text.size();
    for (std::size_t start = 0U; start < n; ++start) {
        long long balance = 0;
        for (std::size_t end = start; end < n; ++end) {
            if (text[end] == '(') {
                ++balance;
            } else if (text[end] == ')') {
                --balance;
            } else {
                break;
            }
            if (balance < 0) break;
            if (balance == 0) {
                const std::size_t span = end - start + 1U;
                if (span > best) best = span;
            }
        }
    }
    return best;
}

} // namespace codes_longest_valid_parentheses_d71
