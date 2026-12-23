#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_minimum_platforms_sweep_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73090003ULL;
for (int trial = 0; trial < 150; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 13ULL);
    std::vector<TrainInterval> trains;
    trains.reserve(n);
    for (std::size_t i = 0U; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const long long start = static_cast<long long>(state % 20ULL);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const long long duration = static_cast<long long>(state % 6ULL);
        trains.push_back(TrainInterval{start, start + duration});
    }
    const PlatformReport fast = minimum_platforms(trains);
    const int slow = minimum_platforms_bruteforce(trains);
    assert(fast.valid && fast.intervals == n);
    assert(fast.platforms == slow);
    assert(fast.platforms >= 0);
    assert(fast.platforms <= static_cast<int>(n));
    if (n == 0U) assert(fast.platforms == 0);
}
    return 0;
}
