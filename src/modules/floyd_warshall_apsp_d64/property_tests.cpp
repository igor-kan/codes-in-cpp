#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_floyd_warshall_apsp_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    const std::int64_t big = 2305843009213693951LL;
std::uint64_t state = 90210ULL;
for (int trial = 0; trial < 20; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + static_cast<int>(state % 7);
    std::vector<WeightedEdge> edges;
    for (int u = 0; u < n; ++u) {
        for (int v = 0; v < n; ++v) {
            if (u == v) continue;
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            if (state % 3ULL != 0ULL) {
                edges.push_back(WeightedEdge{u, v,
                    static_cast<std::int64_t>(state % 10ULL)});
            }
        }
    }
    const ApspResult res = floyd_warshall(n, edges);
    assert(!res.has_negative_cycle);
    for (int source = 0; source < n; ++source) {
        std::vector<std::int64_t> brute(static_cast<std::size_t>(n), big);
        brute[static_cast<std::size_t>(source)] = 0;
        for (int iter = 0; iter < n - 1; ++iter) {
            for (const WeightedEdge& edge : edges) {
                const std::int64_t du = brute[static_cast<std::size_t>(edge.u)];
                if (du == big) continue;
                const std::int64_t candidate = du + edge.weight;
                if (candidate < brute[static_cast<std::size_t>(edge.v)]) {
                    brute[static_cast<std::size_t>(edge.v)] = candidate;
                }
            }
        }
        assert(brute == res.distance[static_cast<std::size_t>(source)]);
    }
}
    return 0;
}
