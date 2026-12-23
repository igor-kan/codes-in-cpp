#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_score_parentheses_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73110005ULL;
const char pool[] = {'(', ')', '(', ')', 'a'};
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t length = static_cast<std::size_t>(state % 11ULL);
    std::string text;
    for (std::size_t i = 0U; i < length; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back(pool[static_cast<std::size_t>(state % 5ULL)]);
    }
    const ParenScoreReport fast = parentheses_score(text);
    const ParenScoreReport slow = parentheses_score_recursive(text);
    assert(fast.length == length && slow.length == length);
    assert(fast.ok == slow.ok);
    if (fast.ok) {
        assert(fast.score == slow.score);
        if (text.empty()) {
            assert(fast.score == 0LL);
        } else {
            assert(fast.score >= 1LL);
        }
    }
}
    return 0;
}
