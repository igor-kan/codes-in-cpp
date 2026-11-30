#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_min_mean_cycle_karp_d63;
    const int bench_n = 12;
    std::vector<WeightedEdge> bench_edges;
    for (int u = 0; u < bench_n; ++u) {
        for (int v = 0; v < bench_n; ++v) {
            if (u != v) {
                bench_edges.push_back(WeightedEdge{u, v, 1.0 + (u * 3 + v * 5) % 11});
            }
        }
    }
    bench_edges.push_back(WeightedEdge{0, 0, 4.0});
    auto bench_weight = build_weight_matrix(bench_n, bench_edges);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        MeanCycleResult bench = min_mean_cycle_karp(bench_n, bench_weight);
    sink = sink + static_cast<std::int64_t>(bench.mean * 1000.0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "min_mean_cycle_karp_d63 us=" << us << " sink=" << sink << "\n";
    return 0;
}
