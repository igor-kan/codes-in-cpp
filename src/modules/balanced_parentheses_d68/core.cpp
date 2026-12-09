#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_balanced_parentheses_d68 {

static bool brackets_match(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '[' && close == ']') ||
           (open == '{' && close == '}');
}

ParenScan scan_parentheses(const std::string& text) {
    ParenScan result{true, 0, -1};
    std::vector<char> stack;
    const int n = static_cast<int>(text.size());
    for (int i = 0; i < n; ++i) {
        const char ch = text[static_cast<std::size_t>(i)];
        if (ch == '(' || ch == '[' || ch == '{') {
            stack.push_back(ch);
            const int depth = static_cast<int>(stack.size());
            if (depth > result.max_depth) result.max_depth = depth;
        } else if (ch == ')' || ch == ']' || ch == '}') {
            if (stack.empty() || !brackets_match(stack.back(), ch)) {
                result.balanced = false;
                result.first_bad = i;
                return result;
            }
            stack.pop_back();
        }
    }
    if (!stack.empty()) result.balanced = false;
    return result;
}

bool is_balanced_naive(const std::string& text) {
    std::vector<char> stack;
    for (char ch : text) {
        if (ch == '(' || ch == '[' || ch == '{') {
            stack.push_back(ch);
        } else if (ch == ')' || ch == ']' || ch == '}') {
            if (stack.empty()) return false;
            if (!brackets_match(stack.back(), ch)) return false;
            stack.pop_back();
        }
    }
    return stack.empty();
}

} // namespace codes_balanced_parentheses_d68
