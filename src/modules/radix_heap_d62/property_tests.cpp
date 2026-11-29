#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_radix_heap_d62;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    const int n = 6;
    std::vector<std::vector<std::pair<int, int>>> adj(static_cast<std::size_t>(n));
    const int edges[9][3] = {
        {0, 1, 7}, {0, 2, 9}, {0, 5, 14}, {1, 2, 10}, {1, 3, 15},
        {2, 3, 11}, {2, 5, 2}, {3, 4, 6}, {5, 4, 9}};
    for (int i = 0; i < 9; ++i) {
        adj[static_cast<std::size_t>(edges[i][0])].push_back(std::make_pair(edges[i][1], edges[i][2]));
        adj[static_cast<std::size_t>(edges[i][1])].push_back(std::make_pair(edges[i][0], edges[i][2]));
    }
    const std::int64_t inf = 1000000000;
    std::vector<std::int64_t> bf(static_cast<std::size_t>(n), inf);
    bf[0] = 0;
    for (int round = 0; round < n - 1; ++round) {
        for (int i = 0; i < 9; ++i) {
            const int u = edges[i][0];
            const int v = edges[i][1];
            const std::int64_t w = edges[i][2];
            if (bf[static_cast<std::size_t>(u)] + w < bf[static_cast<std::size_t>(v)]) {
                bf[static_cast<std::size_t>(v)] = bf[static_cast<std::size_t>(u)] + w;
            }
            if (bf[static_cast<std::size_t>(v)] + w < bf[static_cast<std::size_t>(u)]) {
                bf[static_cast<std::size_t>(u)] = bf[static_cast<std::size_t>(v)] + w;
            }
        }
    }
    std::vector<std::int64_t> dist(static_cast<std::size_t>(n), inf);
    RadixHeap pq;
    dist[0] = 0;
    pq.push(0, 0);
    while (!pq.empty()) {
        auto top = pq.pop();
        const std::int64_t d = top.first;
        const int u = top.second;
        if (d != dist[static_cast<std::size_t>(u)]) continue;
        for (const auto& edge : adj[static_cast<std::size_t>(u)]) {
            const std::int64_t nd = d + edge.second;
            if (nd < dist[static_cast<std::size_t>(edge.first)]) {
                dist[static_cast<std::size_t>(edge.first)] = nd;
                pq.push(nd, edge.first);
            }
        }
    }
    for (int i = 0; i < n; ++i) assert(dist[static_cast<std::size_t>(i)] == bf[static_cast<std::size_t>(i)]);
    assert(dist[4] == 20);
    RadixHeap order;
    std::uint64_t state = 11;
    std::int64_t acc = 0;
    for (int i = 0; i < 64; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::int64_t key = static_cast<std::int64_t>(state % 500);
        order.push(key, i);
        acc += key;
    }
    std::int64_t seen = 0;
    std::int64_t previous = -1;
    while (!order.empty()) {
        auto top = order.pop();
        assert(top.first >= previous);
        previous = top.first;
        seen += top.first;
    }
    assert(seen == acc);
    return 0;
}
