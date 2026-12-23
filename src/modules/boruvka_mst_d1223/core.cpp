#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_boruvka_mst_d1223 {

std::int64_t boruvka_mst_weight(int n, const std::vector<MstEdge>& edges) {
    std::vector<int> par(n), rnk(n, 0);
    std::iota(par.begin(), par.end(), 0);
    auto find = [&](auto& self, int x) -> int { return par[x] == x ? x : par[x] = self(self, par[x]); };
    auto unite = [&](int a, int b) -> bool {
        a = find(find, a); b = find(find, b);
        if (a == b) return false;
        if (rnk[a] < rnk[b]) std::swap(a, b);
        par[b] = a; if (rnk[a] == rnk[b]) ++rnk[a];
        return true;
    };
    int comps = n;
    std::int64_t total = 0;
    while (comps > 1) {
        std::vector<int> best(n, -1);
        for (int i = 0; i < static_cast<int>(edges.size()); ++i) {
            int ru = find(find, edges[i].u), rv = find(find, edges[i].v);
            if (ru == rv) continue;
            if (best[ru] == -1 || edges[i].w < edges[best[ru]].w || (edges[i].w == edges[best[ru]].w && i < best[ru])) best[ru] = i;
            if (best[rv] == -1 || edges[i].w < edges[best[rv]].w || (edges[i].w == edges[best[rv]].w && i < best[rv])) best[rv] = i;
        }
        bool merged = false;
        for (int i = 0; i < n; ++i) {
            if (best[i] != -1) {
                const auto& e = edges[best[i]];
                if (unite(e.u, e.v)) { total += e.w; --comps; merged = true; }
            }
        }
        if (!merged) break;
    }
    return total;
}

} // namespace codes_boruvka_mst_d1223
