#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_max_product_subarray_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70140014ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 21ULL);
    std::vector<int> values(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = static_cast<int>(state % 9ULL) - 4;
    }
    const MaxProductReport fast = max_product_subarray(values);
    const long long slow = max_product_subarray_bruteforce(values);
    assert(fast.best == slow);
    assert(fast.length == n);
}
    return 0;
}
