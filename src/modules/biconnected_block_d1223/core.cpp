#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_biconnected_block_d1223 {

TwoEccResult two_edge_components(int n, const std::vector<UndirEdge>& edges) {
    std::vector<std::vector<std::pair<int, int>>> adj(n);
    for (int i = 0; i < static_cast<int>(edges.size()); ++i) {
        adj[edges[i].u].push_back({edges[i].v, i});
        adj[edges[i].v].push_back({edges[i].u, i});
    }
    std::vector<int> tin(n, -1), low(n, 0), comp(n, -1), st;
    int timer = 0, cid = 0;
    auto dfs = [&](auto& self, int u, int pe) -> void {
        tin[u] = low[u] = timer++;
        st.push_back(u);
        for (auto [v, eid] : adj[u]) {
            if (eid == pe) continue;
            if (tin[v] != -1) low[u] = std::min(low[u], tin[v]);
            else { self(self, v, eid); low[u] = std::min(low[u], low[v]); }
        }
        if (low[u] == tin[u]) {
            while (true) {
                int x = st.back(); st.pop_back();
                comp[x] = cid;
                if (x == u) break;
            }
            ++cid;
        }
    };
    for (int i = 0; i < n; ++i) if (tin[i] == -1) dfs(dfs, i, -1);
    return {cid, comp};
}

} // namespace codes_biconnected_block_d1223
