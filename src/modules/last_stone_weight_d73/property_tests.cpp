#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_last_stone_weight_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73120006ULL;
for (int trial = 0; trial < 160; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 13ULL);
    std::vector<long long> stones;
    stones.reserve(n);
    long long total = 0LL;
    long long max_stone = 0LL;
    for (std::size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const long long stone = static_cast<long long>(state % 16ULL);
        stones.push_back(stone);
        total += stone;
        if (stone > max_stone) max_stone = stone;
    }
    const StoneReport fast = last_stone_weight(stones);
    const long long slow = last_stone_weight_reference(stones);
    assert(fast.valid && fast.count == n);
    assert(fast.remaining == slow);
    assert((fast.remaining % 2LL) == (total % 2LL));
    if (n == 0U) {
        assert(fast.remaining == 0LL);
    } else {
        assert(fast.remaining >= 0LL && fast.remaining <= max_stone);
    }
}
    return 0;
}
