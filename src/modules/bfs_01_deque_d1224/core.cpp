#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_bfs_01_deque_d1224 {

std::vector<int> bfs_01_distances(int n, int src, const std::vector<BinEdge>& edges) {
    std::vector<std::vector<std::pair<int, int>>> adj(n);
    for (const auto& e : edges) adj[e.u].push_back({e.v, e.w});
    std::vector<int> dist(n, 1000000000);
    dist[src] = 0;
    int cap = 2 * (n + static_cast<int>(edges.size())) + 8;
    std::vector<int> dq(cap);
    int head = cap / 2, tail = head;
    dq[tail++] = src;
    while (head < tail) {
        int u = dq[head++];
        for (auto [v, w] : adj[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                if (w == 0) dq[--head] = v;
                else dq[tail++] = v;
            }
        }
    }
    return dist;
}

} // namespace codes_bfs_01_deque_d1224
