#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_smith_waterman_align_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 42424243ULL;
const int match = 3;
const int mismatch = -2;
const int gap = -2;
for (int trial = 0; trial < 90; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t alen = static_cast<std::size_t>(state % 11ULL);
    std::string a;
    for (std::size_t i = 0; i < alen; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        a.push_back(static_cast<char>('a' + static_cast<int>(state % 4ULL)));
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t blen = static_cast<std::size_t>(state % 11ULL);
    std::string b;
    for (std::size_t i = 0; i < blen; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        b.push_back(static_cast<char>('a' + static_cast<int>(state % 4ULL)));
    }
    const LocalAlignment alignment = smith_waterman_align(a, b, match, mismatch, gap);
    assert(alignment.first.size() == alignment.second.size());
    assert(alignment.score == smith_waterman_score(a, b, match, mismatch, gap));
    assert(alignment.score >= 0);
    int recomputed = 0;
    std::string track_a;
    std::string track_b;
    for (std::size_t i = 0; i < alignment.first.size(); ++i) {
        const char ca = alignment.first[i];
        const char cb = alignment.second[i];
        if (ca != '-') track_a.push_back(ca);
        if (cb != '-') track_b.push_back(cb);
        if (ca == '-' || cb == '-') {
            recomputed += gap;
        } else if (ca == cb) {
            recomputed += match;
        } else {
            recomputed += mismatch;
        }
    }
    assert(recomputed == alignment.score);
    auto is_subsequence = [](const std::string& needle, const std::string& haystack) {
        std::size_t matched = 0;
        for (char c : haystack) {
            if (matched < needle.size() && needle[matched] == c) ++matched;
        }
        return matched == needle.size();
    };
    assert(is_subsequence(track_a, a));
    assert(is_subsequence(track_b, b));
}
    return 0;
}
