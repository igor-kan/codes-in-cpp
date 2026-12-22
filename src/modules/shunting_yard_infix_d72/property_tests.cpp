#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_shunting_yard_infix_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72050005ULL;
const char* pool[] = {"0", "1", "2", "3", "4", "5", "+", "-", "*", "/", "(", ")"};
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t length = static_cast<std::size_t>(state % 16ULL);
    std::string expression;
    for (std::size_t i = 0; i < length; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        expression += pool[static_cast<std::size_t>(state % 12ULL)];
        if ((i % 2U) == 0U) expression += " ";
    }
    const InfixReport fast = evaluate_infix_expression(expression);
    long long slow = 0LL;
    const bool slow_ok = evaluate_infix_recursive(expression, slow);
    assert(fast.ok == slow_ok);
    if (fast.ok) {
        assert(fast.value == slow);
        assert(fast.token_count >= 1U);
    }
}
    return 0;
}
