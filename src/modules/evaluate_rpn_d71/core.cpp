#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_evaluate_rpn_d71 {

static bool rpn_parse_integer(const std::string& token, long long& out) {
    if (token.empty()) return false;
    std::size_t pos = 0;
    bool negative = false;
    if (token[0] == '-' || token[0] == '+') {
        negative = (token[0] == '-');
        pos = 1U;
    }
    if (pos == token.size()) return false;
    long long value = 0;
    for (; pos < token.size(); ++pos) {
        const char ch = token[pos];
        if (ch < '0' || ch > '9') return false;
        value = value * 10 + static_cast<long long>(ch - '0');
    }
    out = negative ? -value : value;
    return true;
}

static bool rpn_is_operator(const std::string& token) {
    return token == "+" || token == "-" || token == "*" || token == "/";
}

RpnReport evaluate_rpn(const std::vector<std::string>& tokens) {
    RpnReport report{0, false, tokens.size(), 0};
    std::vector<long long> stack;
    stack.reserve(tokens.size());
    for (const std::string& token : tokens) {
        if (rpn_is_operator(token)) {
            if (stack.size() < 2U) return report;
            const long long right = stack.back();
            stack.pop_back();
            const long long left = stack.back();
            stack.pop_back();
            long long result = 0;
            if (token == "+") {
                result = left + right;
            } else if (token == "-") {
                result = left - right;
            } else if (token == "*") {
                result = left * right;
            } else {
                if (right == 0) return report;
                result = left / right;
            }
            stack.push_back(result);
            if (stack.size() > report.max_depth) report.max_depth = stack.size();
        } else {
            long long value = 0;
            if (!rpn_parse_integer(token, value)) return report;
            stack.push_back(value);
            if (stack.size() > report.max_depth) report.max_depth = stack.size();
        }
    }
    if (stack.size() != 1U) return report;
    report.value = stack.back();
    report.ok = true;
    return report;
}

static long long rpn_eval_from_end(const std::vector<std::string>& tokens, long long& index, bool& ok) {
    if (!ok || index < 0) {
        ok = false;
        return 0;
    }
    const std::string token = tokens[static_cast<std::size_t>(index)];
    --index;
    if (rpn_is_operator(token)) {
        const long long right = rpn_eval_from_end(tokens, index, ok);
        const long long left = rpn_eval_from_end(tokens, index, ok);
        if (!ok) return 0;
        if (token == "+") return left + right;
        if (token == "-") return left - right;
        if (token == "*") return left * right;
        if (right == 0) {
            ok = false;
            return 0;
        }
        return left / right;
    }
    long long value = 0;
    if (!rpn_parse_integer(token, value)) {
        ok = false;
        return 0;
    }
    return value;
}

bool evaluate_rpn_reference(const std::vector<std::string>& tokens, long long& out) {
    if (tokens.empty()) return false;
    long long index = static_cast<long long>(tokens.size()) - 1LL;
    bool ok = true;
    const long long value = rpn_eval_from_end(tokens, index, ok);
    if (!ok || index != -1LL) return false;
    out = value;
    return true;
}

} // namespace codes_evaluate_rpn_d71
