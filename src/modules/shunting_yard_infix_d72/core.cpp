#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_shunting_yard_infix_d72 {

static bool infix_is_digit(char ch) {
    return ch >= '0' && ch <= '9';
}

static bool infix_is_space(char ch) {
    return ch == ' ' || ch == '\t' || ch == '\n' || ch == '\r';
}

static int infix_precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/') return 2;
    return 0;
}

static bool infix_apply(std::vector<long long>& values, char op) {
    if (values.size() < 2U) return false;
    const long long right = values.back();
    values.pop_back();
    const long long left = values.back();
    values.pop_back();
    long long result = 0LL;
    if (op == '+') {
        result = left + right;
    } else if (op == '-') {
        result = left - right;
    } else if (op == '*') {
        result = left * right;
    } else if (op == '/') {
        if (right == 0LL) return false;
        result = left / right;
    } else {
        return false;
    }
    values.push_back(result);
    return true;
}

InfixReport evaluate_infix_expression(const std::string& expression) {
    InfixReport report{0LL, false, 0U};
    std::vector<long long> values;
    std::vector<char> ops;
    bool expect_operand = true;
    std::size_t i = 0U;
    const std::size_t n = expression.size();
    while (i < n) {
        const char ch = expression[i];
        if (infix_is_space(ch)) {
            ++i;
            continue;
        }
        if (infix_is_digit(ch)) {
            if (!expect_operand) return report;
            long long value = 0LL;
            while (i < n && infix_is_digit(expression[i])) {
                value = value * 10LL + static_cast<long long>(expression[i] - '0');
                ++i;
            }
            values.push_back(value);
            ++report.token_count;
            expect_operand = false;
            continue;
        }
        if (ch == '(') {
            if (!expect_operand) return report;
            ops.push_back(ch);
            expect_operand = true;
            ++i;
            continue;
        }
        if (ch == ')') {
            if (expect_operand) return report;
            bool found_open = false;
            while (!ops.empty()) {
                const char top = ops.back();
                ops.pop_back();
                if (top == '(') {
                    found_open = true;
                    break;
                }
                if (!infix_apply(values, top)) return report;
            }
            if (!found_open) return report;
            expect_operand = false;
            ++i;
            continue;
        }
        if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            if (expect_operand) return report;
            while (!ops.empty() && ops.back() != '(' &&
                   infix_precedence(ops.back()) >= infix_precedence(ch)) {
                const char top = ops.back();
                ops.pop_back();
                if (!infix_apply(values, top)) return report;
            }
            ops.push_back(ch);
            ++report.token_count;
            expect_operand = true;
            ++i;
            continue;
        }
        return report;
    }
    if (expect_operand) return report;
    while (!ops.empty()) {
        const char top = ops.back();
        ops.pop_back();
        if (top == '(') return report;
        if (!infix_apply(values, top)) return report;
    }
    if (values.size() != 1U) return report;
    report.value = values.back();
    report.ok = true;
    return report;
}

static void infix_skip_spaces(const std::string& expression, std::size_t& pos) {
    while (pos < expression.size() && infix_is_space(expression[pos])) ++pos;
}

static long long infix_parse_expression(const std::string& expression, std::size_t& pos, bool& ok);

static long long infix_parse_factor(const std::string& expression, std::size_t& pos, bool& ok) {
    infix_skip_spaces(expression, pos);
    if (pos >= expression.size()) {
        ok = false;
        return 0LL;
    }
    const char ch = expression[pos];
    if (ch == '(') {
        ++pos;
        const long long value = infix_parse_expression(expression, pos, ok);
        if (!ok) return 0LL;
        infix_skip_spaces(expression, pos);
        if (pos >= expression.size() || expression[pos] != ')') {
            ok = false;
            return 0LL;
        }
        ++pos;
        return value;
    }
    if (infix_is_digit(ch)) {
        long long value = 0LL;
        while (pos < expression.size() && infix_is_digit(expression[pos])) {
            value = value * 10LL + static_cast<long long>(expression[pos] - '0');
            ++pos;
        }
        return value;
    }
    ok = false;
    return 0LL;
}

static long long infix_parse_term(const std::string& expression, std::size_t& pos, bool& ok) {
    long long value = infix_parse_factor(expression, pos, ok);
    if (!ok) return 0LL;
    while (true) {
        infix_skip_spaces(expression, pos);
        if (pos >= expression.size()) break;
        const char ch = expression[pos];
        if (ch != '*' && ch != '/') break;
        ++pos;
        const long long rhs = infix_parse_factor(expression, pos, ok);
        if (!ok) return 0LL;
        if (ch == '*') {
            value = value * rhs;
        } else {
            if (rhs == 0LL) {
                ok = false;
                return 0LL;
            }
            value = value / rhs;
        }
    }
    return value;
}

static long long infix_parse_expression(const std::string& expression, std::size_t& pos, bool& ok) {
    long long value = infix_parse_term(expression, pos, ok);
    if (!ok) return 0LL;
    while (true) {
        infix_skip_spaces(expression, pos);
        if (pos >= expression.size()) break;
        const char ch = expression[pos];
        if (ch != '+' && ch != '-') break;
        ++pos;
        const long long rhs = infix_parse_term(expression, pos, ok);
        if (!ok) return 0LL;
        if (ch == '+') {
            value = value + rhs;
        } else {
            value = value - rhs;
        }
    }
    return value;
}

bool evaluate_infix_recursive(const std::string& expression, long long& out) {
    std::size_t pos = 0U;
    bool ok = true;
    const long long value = infix_parse_expression(expression, pos, ok);
    if (!ok) return false;
    infix_skip_spaces(expression, pos);
    if (pos != expression.size()) return false;
    out = value;
    return true;
}

} // namespace codes_shunting_yard_infix_d72
