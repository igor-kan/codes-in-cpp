#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_kmp_prefix_search_d64 {

std::vector<int> prefix_function(const std::string& text) {
    std::vector<int> pi(text.size(), 0);
    for (std::size_t i = 1; i < text.size(); ++i) {
        int j = pi[i - 1];
        while (j > 0 && text[i] != text[static_cast<std::size_t>(j)]) {
            j = pi[static_cast<std::size_t>(j - 1)];
        }
        if (text[i] == text[static_cast<std::size_t>(j)]) {
            ++j;
        }
        pi[i] = j;
    }
    return pi;
}

KmpPattern build_kmp(const std::string& pattern) {
    KmpPattern kmp;
    kmp.pattern = pattern;
    kmp.failure = prefix_function(pattern);
    return kmp;
}

std::vector<int> kmp_search(const KmpPattern& kmp, const std::string& text) {
    std::vector<int> matches;
    if (kmp.pattern.empty()) return matches;
    const std::size_t m = kmp.pattern.size();
    std::size_t j = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        while (j > 0 && text[i] != kmp.pattern[j]) {
            j = static_cast<std::size_t>(kmp.failure[j - 1]);
        }
        if (text[i] == kmp.pattern[j]) {
            ++j;
        }
        if (j == m) {
            matches.push_back(static_cast<int>(i + 1 - m));
            j = static_cast<std::size_t>(kmp.failure[j - 1]);
        }
    }
    return matches;
}

std::size_t kmp_count_matches(const std::string& pattern, const std::string& text) {
    return kmp_search(build_kmp(pattern), text).size();
}

} // namespace codes_kmp_prefix_search_d64
