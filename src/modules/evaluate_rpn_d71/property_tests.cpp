#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_evaluate_rpn_d71;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 71100010ULL;
const std::vector<std::string> pool = {"1", "2", "3", "-4", "+", "-", "*", "/", "7"};
for (int trial = 0; trial < 240; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t length = static_cast<std::size_t>(state % 11ULL);
    std::vector<std::string> tokens;
    tokens.reserve(length);
    for (std::size_t i = 0; i < length; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        tokens.push_back(pool[static_cast<std::size_t>(state % pool.size())]);
    }
    const RpnReport fast = evaluate_rpn(tokens);
    long long slow = 0;
    const bool slow_ok = evaluate_rpn_reference(tokens, slow);
    assert(fast.ok == slow_ok);
    assert(fast.tokens == length);
    assert(fast.max_depth <= length);
    if (fast.ok) {
        assert(fast.value == slow);
        assert(fast.max_depth >= 1U);
    }
}
    return 0;
}
