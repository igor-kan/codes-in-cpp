#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_min_palindrome_cut_d70 {

PalindromeCutReport min_palindrome_cuts(const std::string& text) {
    PalindromeCutReport report{0, text.size()};
    const std::size_t n = text.size();
    if (n < 2U) return report;
    std::vector<std::vector<char>> palindrome(n, std::vector<char>(n, 0));
    for (std::size_t i = 0; i < n; ++i) palindrome[i][i] = 1;
    for (std::size_t span = 2U; span <= n; ++span) {
        for (std::size_t i = 0; i + span <= n; ++i) {
            const std::size_t j = i + span - 1U;
            if (text[i] == text[j] && (span == 2U || palindrome[i + 1U][j - 1U] != 0)) {
                palindrome[i][j] = 1;
            }
        }
    }
    std::vector<std::size_t> cuts(n, 0);
    for (std::size_t i = 1; i < n; ++i) {
        if (palindrome[0][i] != 0) {
            cuts[i] = 0U;
            continue;
        }
        std::size_t best = i;
        for (std::size_t j = 1U; j <= i; ++j) {
            if (palindrome[j][i] != 0) {
                const std::size_t candidate = cuts[j - 1U] + 1U;
                if (candidate < best) best = candidate;
            }
        }
        cuts[i] = best;
    }
    report.cuts = cuts[n - 1U];
    return report;
}

namespace {

std::size_t palindrome_cuts_suffix(const std::string& text, std::size_t start) {
    const std::size_t n = text.size();
    if (start >= n) return 0U;
    std::size_t best = n;
    for (std::size_t end = start; end < n; ++end) {
        bool is_palindrome = true;
        for (std::size_t a = start, b = end; a < b; ++a, --b) {
            if (text[a] != text[b]) {
                is_palindrome = false;
                break;
            }
        }
        if (!is_palindrome) continue;
        if (end + 1U == n) {
            best = 0U;
        } else {
            const std::size_t candidate = palindrome_cuts_suffix(text, end + 1U) + 1U;
            if (candidate < best) best = candidate;
        }
    }
    return best;
}

} // namespace

std::size_t min_palindrome_cuts_bruteforce(const std::string& text) {
    return palindrome_cuts_suffix(text, 0U);
}

} // namespace codes_min_palindrome_cut_d70
