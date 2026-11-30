#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_min_mean_cycle_karp_d63 {

std::vector<std::vector<double>> build_weight_matrix(
    int n, const std::vector<WeightedEdge>& edges) {
    const double infinity = std::numeric_limits<double>::infinity();
    std::vector<std::vector<double>> matrix;
    if (n <= 0) return matrix;
    matrix.assign(static_cast<std::size_t>(n),
                  std::vector<double>(static_cast<std::size_t>(n), infinity));
    for (const WeightedEdge& edge : edges) {
        if (edge.from < 0 || edge.from >= n) continue;
        if (edge.to < 0 || edge.to >= n) continue;
        if (edge.weight < matrix[static_cast<std::size_t>(edge.from)]
                                      [static_cast<std::size_t>(edge.to)]) {
            matrix[static_cast<std::size_t>(edge.from)]
                  [static_cast<std::size_t>(edge.to)] = edge.weight;
        }
    }
    return matrix;
}
MeanCycleResult min_mean_cycle_karp(
    int n, const std::vector<std::vector<double>>& weight) {
    const double infinity = std::numeric_limits<double>::infinity();
    MeanCycleResult result;
    result.found = false;
    result.mean = 0.0;
    if (n <= 0) return result;
    std::vector<std::vector<double>> layer(
        static_cast<std::size_t>(n + 1),
        std::vector<double>(static_cast<std::size_t>(n), 0.0));
    for (int v = 0; v < n; ++v) {
        layer[0][static_cast<std::size_t>(v)] = 0.0;
    }
    for (int k = 1; k <= n; ++k) {
        for (int v = 0; v < n; ++v) {
            double best = infinity;
            for (int u = 0; u < n; ++u) {
                const double w = weight[static_cast<std::size_t>(u)]
                                       [static_cast<std::size_t>(v)];
                const double prev = layer[static_cast<std::size_t>(k - 1)]
                                         [static_cast<std::size_t>(u)];
                if (w == infinity || prev == infinity) continue;
                const double candidate = prev + w;
                if (candidate < best) best = candidate;
            }
            layer[static_cast<std::size_t>(k)][static_cast<std::size_t>(v)] = best;
        }
    }
    double best_mean = infinity;
    for (int v = 0; v < n; ++v) {
        const double last = layer[static_cast<std::size_t>(n)]
                                 [static_cast<std::size_t>(v)];
        if (last == infinity) continue;
        double worst = -infinity;
        bool complete = true;
        for (int k = 0; k < n; ++k) {
            const double current = layer[static_cast<std::size_t>(k)]
                                        [static_cast<std::size_t>(v)];
            if (current == infinity) {
                complete = false;
                break;
            }
            const double ratio =
                (last - current) / static_cast<double>(n - k);
            if (ratio > worst) worst = ratio;
        }
        if (complete && worst < best_mean) best_mean = worst;
    }
    if (best_mean == infinity) return result;
    result.found = true;
    result.mean = best_mean;
    return result;
}

} // namespace codes_min_mean_cycle_karp_d63
