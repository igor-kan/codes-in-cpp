#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_min_palindrome_cut_d70;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70080008ULL;
for (int trial = 0; trial < 220; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 11ULL);
    std::string text;
    text.reserve(n);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(static_cast<char>('a' + static_cast<int>(state % 3ULL)));
    }
    const PalindromeCutReport fast = min_palindrome_cuts(text);
    const std::size_t slow = min_palindrome_cuts_bruteforce(text);
    assert(fast.length == n);
    assert(fast.cuts == slow);
    if (n == 0U) {
        assert(fast.cuts == 0U);
    } else {
        assert(fast.cuts <= n - 1U);
    }
}
    return 0;
}
