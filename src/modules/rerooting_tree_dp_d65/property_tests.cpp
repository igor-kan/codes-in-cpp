#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rerooting_tree_dp_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 42424242;
for (int trial = 0; trial < 50; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + static_cast<int>(state % 40ULL);
    std::vector<std::pair<int, int>> edges;
    for (int v = 1; v < n; ++v) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int parent = static_cast<int>(state % static_cast<std::uint64_t>(v));
        edges.emplace_back(v, parent);
    }
    const RerootResult fast = reroot_distance_sums(n, edges);
    const std::vector<long long> slow = brute_distance_sums(n, edges);
    assert(fast.distance_sums.size() == static_cast<std::size_t>(n));
    assert(fast.distance_sums == slow);
    for (long long value : fast.distance_sums) {
        assert(value >= 0);
    }
    long long total = 0;
    for (long long value : fast.distance_sums) total += value;
    assert(total % 2 == 0);
}
    return 0;
}
