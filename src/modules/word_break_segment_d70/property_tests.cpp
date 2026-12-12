#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_word_break_segment_d70;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70090009ULL;
const std::vector<std::string> pool = {"a", "ab", "bc", "abc", "cd", "b", "c", "d"};
for (int trial = 0; trial < 220; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 10ULL);
    std::string text;
    text.reserve(n);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(static_cast<char>('a' + static_cast<int>(state % 4ULL)));
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t word_count = static_cast<std::size_t>(state % 6ULL);
    std::vector<std::string> words;
    for (std::size_t i = 0; i < word_count; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        words.push_back(pool[static_cast<std::size_t>(state % pool.size())]);
    }
    const WordBreakReport fast = word_break_dp(text, words);
    const bool slow = word_break_bruteforce(text, words);
    assert(fast.length == n);
    assert(fast.breakable == slow);
    if (n == 0U) assert(fast.breakable);
}
    return 0;
}
