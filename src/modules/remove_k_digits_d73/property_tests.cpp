#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_remove_k_digits_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73100004ULL;
for (int trial = 0; trial < 140; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = 1U + static_cast<std::size_t>(state % 9ULL);
    std::string digits;
    for (std::size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        digits.push_back(static_cast<char>('0' + (state % 5ULL)));
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int k = static_cast<int>(state % (static_cast<std::uint64_t>(n) + 1ULL));
    const RemoveDigitsReport fast = remove_k_digits(digits, k);
    const std::string slow = remove_k_digits_bruteforce(digits, k);
    assert(fast.ok && fast.removed == static_cast<std::size_t>(k));
    assert(fast.result == slow);
    assert(!fast.result.empty());
    if (fast.result != "0") assert(fast.result[0] != '0');
    assert(fast.result.size() <= n - static_cast<std::size_t>(k) || fast.result == "0");
}
    return 0;
}
