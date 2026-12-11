#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_product_except_self_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70130013ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 9ULL);
    std::vector<int> values(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = static_cast<int>(state % 7ULL) - 3;
    }
    const std::vector<long long> fast = product_except_self(values);
    const std::vector<long long> slow = product_except_self_bruteforce(values);
    assert(fast == slow);
    assert(fast.size() == n);
}
    return 0;
}
