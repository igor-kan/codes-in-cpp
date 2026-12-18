#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_longest_valid_parentheses_d71;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 71120012ULL;
for (int trial = 0; trial < 240; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 41ULL);
    std::string text;
    text.reserve(n);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        text.push_back((state % 2ULL == 0ULL) ? '(' : ')');
    }
    const ParenthesesReport fast = longest_valid_parentheses(text);
    const std::size_t slow = longest_valid_parentheses_bruteforce(text);
    assert(fast.input_length == n);
    assert(fast.length == slow);
    assert(fast.length <= n);
    assert(fast.length % 2U == 0U);
}
    return 0;
}
