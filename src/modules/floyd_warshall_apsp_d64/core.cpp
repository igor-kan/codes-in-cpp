#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_floyd_warshall_apsp_d64 {

ApspResult floyd_warshall(int n, const std::vector<WeightedEdge>& edges) {
    ApspResult result;
    result.has_negative_cycle = false;
    if (n < 0) {
        throw std::invalid_argument("floyd_warshall: negative vertex count");
    }
    const std::int64_t inf = std::numeric_limits<std::int64_t>::max() / 4;
    const std::size_t size = static_cast<std::size_t>(n);
    result.distance.assign(size, std::vector<std::int64_t>(size, inf));
    for (int i = 0; i < n; ++i) {
        result.distance[static_cast<std::size_t>(i)][static_cast<std::size_t>(i)] = 0;
    }
    for (const WeightedEdge& edge : edges) {
        if (edge.u < 0 || edge.v < 0 || edge.u >= n || edge.v >= n) {
            throw std::out_of_range("floyd_warshall: edge endpoint outside graph");
        }
        std::int64_t& slot =
            result.distance[static_cast<std::size_t>(edge.u)][static_cast<std::size_t>(edge.v)];
        if (edge.weight < slot) slot = edge.weight;
    }
    for (int k = 0; k < n; ++k) {
        for (int i = 0; i < n; ++i) {
            if (result.distance[static_cast<std::size_t>(i)][static_cast<std::size_t>(k)] == inf) {
                continue;
            }
            for (int j = 0; j < n; ++j) {
                const std::int64_t right =
                    result.distance[static_cast<std::size_t>(k)][static_cast<std::size_t>(j)];
                if (right == inf) continue;
                const std::int64_t through =
                    result.distance[static_cast<std::size_t>(i)][static_cast<std::size_t>(k)] + right;
                if (through <
                    result.distance[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)]) {
                    result.distance[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] = through;
                }
            }
        }
    }
    for (int i = 0; i < n; ++i) {
        if (result.distance[static_cast<std::size_t>(i)][static_cast<std::size_t>(i)] < 0) {
            result.has_negative_cycle = true;
        }
    }
    return result;
}

} // namespace codes_floyd_warshall_apsp_d64
