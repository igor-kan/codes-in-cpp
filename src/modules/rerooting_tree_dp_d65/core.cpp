#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_rerooting_tree_dp_d65 {

RerootResult reroot_distance_sums(int n, const std::vector<std::pair<int, int>>& edges) {
    if (n < 0) {
        throw std::invalid_argument("reroot: negative vertex count");
    }
    RerootResult result;
    result.distance_sums.assign(static_cast<std::size_t>(n), 0);
    result.parent.assign(static_cast<std::size_t>(n), -1);
    if (n == 0) return result;
    std::vector<std::vector<int>> adjacency(static_cast<std::size_t>(n));
    for (const auto& edge : edges) {
        const int u = edge.first;
        const int v = edge.second;
        if (u < 0 || v < 0 || u >= n || v >= n || u == v) {
            throw std::out_of_range("reroot: invalid tree edge");
        }
        adjacency[static_cast<std::size_t>(u)].push_back(v);
        adjacency[static_cast<std::size_t>(v)].push_back(u);
    }
    std::vector<char> seen(static_cast<std::size_t>(n), 0);
    std::vector<int> stack;
    stack.push_back(0);
    seen[0] = 1;
    while (!stack.empty()) {
        const int vertex = stack.back();
        stack.pop_back();
        result.order.push_back(vertex);
        for (int neighbor : adjacency[static_cast<std::size_t>(vertex)]) {
            if (seen[static_cast<std::size_t>(neighbor)] != 0) continue;
            seen[static_cast<std::size_t>(neighbor)] = 1;
            result.parent[static_cast<std::size_t>(neighbor)] = vertex;
            stack.push_back(neighbor);
        }
    }
    std::vector<long long> subtree(static_cast<std::size_t>(n), 1);
    std::vector<long long> downward(static_cast<std::size_t>(n), 0);
    for (std::size_t idx = result.order.size(); idx-- > 0;) {
        const int vertex = result.order[idx];
        const int parent = result.parent[static_cast<std::size_t>(vertex)];
        if (parent < 0) continue;
        subtree[static_cast<std::size_t>(parent)] += subtree[static_cast<std::size_t>(vertex)];
        downward[static_cast<std::size_t>(parent)] +=
            downward[static_cast<std::size_t>(vertex)] + subtree[static_cast<std::size_t>(vertex)];
    }
    result.distance_sums[0] = downward[0];
    for (std::size_t idx = 1; idx < result.order.size(); ++idx) {
        const int vertex = result.order[idx];
        const int parent = result.parent[static_cast<std::size_t>(vertex)];
        result.distance_sums[static_cast<std::size_t>(vertex)] =
            result.distance_sums[static_cast<std::size_t>(parent)] +
            static_cast<long long>(n) - 2 * subtree[static_cast<std::size_t>(vertex)];
    }
    return result;
}

std::vector<long long> brute_distance_sums(int n,
                                           const std::vector<std::pair<int, int>>& edges) {
    std::vector<long long> sums(static_cast<std::size_t>(n), 0);
    if (n <= 0) return sums;
    std::vector<std::vector<int>> adjacency(static_cast<std::size_t>(n));
    for (const auto& edge : edges) {
        adjacency[static_cast<std::size_t>(edge.first)].push_back(edge.second);
        adjacency[static_cast<std::size_t>(edge.second)].push_back(edge.first);
    }
    for (int source = 0; source < n; ++source) {
        std::vector<int> distance(static_cast<std::size_t>(n), -1);
        std::queue<int> pending;
        distance[static_cast<std::size_t>(source)] = 0;
        pending.push(source);
        long long total = 0;
        while (!pending.empty()) {
            const int vertex = pending.front();
            pending.pop();
            total += distance[static_cast<std::size_t>(vertex)];
            for (int neighbor : adjacency[static_cast<std::size_t>(vertex)]) {
                if (distance[static_cast<std::size_t>(neighbor)] >= 0) continue;
                distance[static_cast<std::size_t>(neighbor)] =
                    distance[static_cast<std::size_t>(vertex)] + 1;
                pending.push(neighbor);
            }
        }
        sums[static_cast<std::size_t>(source)] = total;
    }
    return sums;
}

} // namespace codes_rerooting_tree_dp_d65
