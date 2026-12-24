#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_euler_path_hierh_d1224 {

std::vector<int> hierholzer_trail(int n, const std::vector<EulerEdge>& edges) {
    if (edges.empty()) return {};
    std::vector<std::vector<int>> adj(n);
    std::vector<int> indeg(n, 0), outdeg(n, 0);
    for (const auto& e : edges) { adj[e.u].push_back(e.v); outdeg[e.u]++; indeg[e.v]++; }
    int start = -1, plus1 = 0, minus1 = 0;
    for (int i = 0; i < n; ++i) {
        int diff = outdeg[i] - indeg[i];
        if (diff == 1) { ++plus1; start = i; }
        else if (diff == -1) ++minus1;
        else if (diff != 0) return {};
    }
    if (!((plus1 == 0 && minus1 == 0) || (plus1 == 1 && minus1 == 1))) return {};
    if (start == -1) for (int i = 0; i < n; ++i) if (outdeg[i] > 0) { start = i; break; }
    std::vector<int> st{start}, path;
    while (!st.empty()) {
        int u = st.back();
        if (!adj[u].empty()) { int v = adj[u].back(); adj[u].pop_back(); st.push_back(v); }
        else { path.push_back(u); st.pop_back(); }
    }
    if (path.size() != edges.size() + 1) return {};
    std::reverse(path.begin(), path.end());
    return path;
}

} // namespace codes_euler_path_hierh_d1224
