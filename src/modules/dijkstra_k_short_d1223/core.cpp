#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_dijkstra_k_short_d1223 {

std::vector<std::int64_t> k_shortest_walks(int n, int s, int t, int k, const std::vector<KWalkEdge>& edges) {
    std::vector<std::vector<std::pair<int, std::int64_t>>> adj(n);
    for (const auto& e : edges) adj[e.u].push_back({e.v, e.w});
    std::priority_queue<std::pair<std::int64_t, int>, std::vector<std::pair<std::int64_t, int>>, std::greater<>> pq;
    std::vector<int> visits(n, 0);
    std::vector<std::int64_t> ans;
    pq.push({0, s});
    while (!pq.empty() && static_cast<int>(ans.size()) < k) {
        auto [d, u] = pq.top(); pq.pop();
        if (visits[u] >= k) continue;
        ++visits[u];
        if (u == t) ans.push_back(d);
        for (auto [v, w] : adj[u]) {
            if (visits[v] < k) pq.push({d + w, v});
        }
    }
    return ans;
}

} // namespace codes_dijkstra_k_short_d1223
