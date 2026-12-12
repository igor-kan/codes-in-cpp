#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_word_break_segment_d70 {

WordBreakReport word_break_dp(const std::string& text, const std::vector<std::string>& words) {
    WordBreakReport report{false, text.size()};
    const std::size_t n = text.size();
    std::vector<char> reachable(n + 1U, 0);
    reachable[0] = 1;
    for (std::size_t i = 1U; i <= n; ++i) {
        for (const std::string& word : words) {
            const std::size_t length = word.size();
            if (length == 0U || length > i) continue;
            if (reachable[i - length] == 0) continue;
            if (text.compare(i - length, length, word) == 0) {
                reachable[i] = 1;
                break;
            }
        }
    }
    report.breakable = reachable[n] != 0;
    return report;
}

namespace {

bool word_break_suffix(const std::string& text, const std::vector<std::string>& words, std::size_t start) {
    if (start == text.size()) return true;
    for (const std::string& word : words) {
        const std::size_t length = word.size();
        if (length == 0U || start + length > text.size()) continue;
        if (text.compare(start, length, word) == 0 && word_break_suffix(text, words, start + length)) {
            return true;
        }
    }
    return false;
}

} // namespace

bool word_break_bruteforce(const std::string& text, const std::vector<std::string>& words) {
    return word_break_suffix(text, words, 0U);
}

} // namespace codes_word_break_segment_d70
