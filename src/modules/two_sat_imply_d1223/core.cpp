#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_two_sat_imply_d1223 {

SatResult solve_2sat(int n_vars, const std::vector<SatClause>& clauses) {
    int m = 2 * n_vars;
    std::vector<std::vector<int>> g(m);
    auto id = [](int v, bool neg) { return v * 2 + (neg ? 1 : 0); };
    for (const auto& c : clauses) {
        g[id(c.a, !c.neg_a)].push_back(id(c.b, c.neg_b));
        g[id(c.b, !c.neg_b)].push_back(id(c.a, c.neg_a));
    }
    std::vector<int> tin(m, -1), low(m, 0), comp(m, -1), st;
    std::vector<bool> on(m, false);
    int timer = 0, cid = 0;
    auto dfs = [&](auto& self, int u) -> void {
        tin[u] = low[u] = timer++;
        st.push_back(u); on[u] = true;
        for (int v : g[u]) {
            if (tin[v] == -1) { self(self, v); low[u] = std::min(low[u], low[v]); }
            else if (on[v]) low[u] = std::min(low[u], tin[v]);
        }
        if (low[u] == tin[u]) {
            while (true) {
                int x = st.back(); st.pop_back(); on[x] = false;
                comp[x] = cid;
                if (x == u) break;
            }
            ++cid;
        }
    };
    for (int i = 0; i < m; ++i) if (tin[i] == -1) dfs(dfs, i);
    std::vector<bool> val(n_vars, false);
    for (int v = 0; v < n_vars; ++v) {
        if (comp[2 * v] == comp[2 * v + 1]) return {false, {}};
        val[v] = comp[2 * v] < comp[2 * v + 1];
    }
    return {true, val};
}

} // namespace codes_two_sat_imply_d1223
