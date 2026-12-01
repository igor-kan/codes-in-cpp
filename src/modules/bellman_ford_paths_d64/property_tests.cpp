#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_bellman_ford_paths_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    const std::int64_t big = 2305843009213693951LL;
std::uint64_t state = 161803398ULL;
for (int trial = 0; trial < 25; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 2 + static_cast<int>(state % 7);
    std::vector<BfEdge> edges;
    for (int u = 0; u < n; ++u) {
        for (int v = 0; v < n; ++v) {
            if (u == v) continue;
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            if (state % 3ULL != 0ULL) {
                edges.push_back(BfEdge{u, v, static_cast<std::int64_t>(state % 10ULL)});
            }
        }
    }
    const int source = static_cast<int>(state % static_cast<std::uint64_t>(n));
    const BfResult res = bellman_ford(n, source, edges);
    assert(!res.has_negative_cycle);
    assert(res.distance[static_cast<std::size_t>(source)] == 0);
    std::vector<std::int64_t> brute(static_cast<std::size_t>(n), big);
    std::vector<char> settled(static_cast<std::size_t>(n), 0);
    brute[static_cast<std::size_t>(source)] = 0;
    for (int iter = 0; iter < n; ++iter) {
        int pick = -1;
        std::int64_t best = big;
        for (int i = 0; i < n; ++i) {
            if (settled[static_cast<std::size_t>(i)] == 0 &&
                brute[static_cast<std::size_t>(i)] < best) {
                best = brute[static_cast<std::size_t>(i)];
                pick = i;
            }
        }
        if (pick < 0) break;
        settled[static_cast<std::size_t>(pick)] = 1;
        for (const BfEdge& edge : edges) {
            if (edge.u != pick) continue;
            const std::int64_t candidate = best + edge.weight;
            if (candidate < brute[static_cast<std::size_t>(edge.v)]) {
                brute[static_cast<std::size_t>(edge.v)] = candidate;
            }
        }
    }
    assert(brute == res.distance);
    for (const BfEdge& edge : edges) {
        const std::int64_t du = res.distance[static_cast<std::size_t>(edge.u)];
        if (du == big) continue;
        assert(du + edge.weight >= res.distance[static_cast<std::size_t>(edge.v)]);
    }
}
    return 0;
}
