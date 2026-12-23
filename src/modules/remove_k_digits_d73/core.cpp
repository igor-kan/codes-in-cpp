#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_remove_k_digits_d73 {

RemoveDigitsReport remove_k_digits(const std::string& digits, int k) {
    RemoveDigitsReport report{"", false, 0U};
    if (digits.empty() || k < 0) return report;
    for (char ch : digits) {
        if (ch < '0' || ch > '9') return report;
    }
    const std::size_t n = digits.size();
    if (static_cast<std::size_t>(k) > n) return report;
    std::string stack;
    stack.reserve(n);
    int remaining = k;
    for (char ch : digits) {
        while (remaining > 0 && !stack.empty() && stack.back() > ch) {
            stack.pop_back();
            --remaining;
        }
        stack.push_back(ch);
    }
    while (remaining > 0 && !stack.empty()) {
        stack.pop_back();
        --remaining;
    }
    std::size_t first = 0U;
    while (first < stack.size() && stack[first] == '0') ++first;
    std::string result = stack.substr(first);
    if (result.empty()) result = "0";
    report.result = std::move(result);
    report.ok = true;
    report.removed = static_cast<std::size_t>(k);
    return report;
}

std::string remove_k_digits_bruteforce(const std::string& digits, int k) {
    if (digits.empty() || k < 0) return "";
    for (char ch : digits) {
        if (ch < '0' || ch > '9') return "";
    }
    const std::size_t n = digits.size();
    if (static_cast<std::size_t>(k) > n || n > 20U) return "";
    const std::size_t keep = n - static_cast<std::size_t>(k);
    if (keep == 0U) return "0";
    const std::uint64_t total = 1ULL << n;
    std::string best;
    bool has_best = false;
    for (std::uint64_t mask = 0ULL; mask < total; ++mask) {
        std::size_t bits = 0U;
        for (std::size_t i = 0U; i < n; ++i) {
            if (((mask >> i) & 1ULL) != 0ULL) ++bits;
        }
        if (bits != keep) continue;
        std::string candidate;
        candidate.reserve(keep);
        for (std::size_t i = 0U; i < n; ++i) {
            if (((mask >> i) & 1ULL) != 0ULL) candidate.push_back(digits[i]);
        }
        std::size_t first = 0U;
        while (first < candidate.size() && candidate[first] == '0') ++first;
        const std::string normalized =
            (first == candidate.size()) ? "0" : candidate.substr(first);
        if (!has_best || normalized.size() < best.size() ||
            (normalized.size() == best.size() && normalized < best)) {
            best = normalized;
            has_best = true;
        }
    }
    return has_best ? best : "0";
}

} // namespace codes_remove_k_digits_d73
