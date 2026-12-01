#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_bellman_ford_paths_d64 {

BfResult bellman_ford(int n, int source, const std::vector<BfEdge>& edges) {
    BfResult result;
    const std::int64_t inf = std::numeric_limits<std::int64_t>::max() / 4;
    result.has_negative_cycle = false;
    if (n < 0) {
        throw std::invalid_argument("bellman_ford: negative vertex count");
    }
    result.distance.assign(static_cast<std::size_t>(n), inf);
    result.parent.assign(static_cast<std::size_t>(n), -1);
    for (const BfEdge& edge : edges) {
        if (edge.u < 0 || edge.v < 0 || edge.u >= n || edge.v >= n) {
            throw std::out_of_range("bellman_ford: edge endpoint outside graph");
        }
    }
    if (n == 0 || source < 0 || source >= n) return result;
    result.distance[static_cast<std::size_t>(source)] = 0;
    for (int round = 0; round < n - 1; ++round) {
        bool changed = false;
        for (const BfEdge& edge : edges) {
            const std::int64_t du = result.distance[static_cast<std::size_t>(edge.u)];
            if (du == inf) continue;
            const std::int64_t candidate = du + edge.weight;
            if (candidate < result.distance[static_cast<std::size_t>(edge.v)]) {
                result.distance[static_cast<std::size_t>(edge.v)] = candidate;
                result.parent[static_cast<std::size_t>(edge.v)] = edge.u;
                changed = true;
            }
        }
        if (!changed) break;
    }
    for (const BfEdge& edge : edges) {
        const std::int64_t du = result.distance[static_cast<std::size_t>(edge.u)];
        if (du == inf) continue;
        if (du + edge.weight < result.distance[static_cast<std::size_t>(edge.v)]) {
            result.has_negative_cycle = true;
            break;
        }
    }
    return result;
}

} // namespace codes_bellman_ford_paths_d64
