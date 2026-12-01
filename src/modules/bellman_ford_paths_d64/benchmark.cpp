#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_bellman_ford_paths_d64;
    const int bench_n = 120;
std::vector<BfEdge> bench_edges;
for (int u = 0; u < bench_n; ++u) {
    for (int d = 1; d <= 3; ++d) {
        bench_edges.push_back(BfEdge{u, (u + d) % bench_n,
            static_cast<std::int64_t>((u * 11 + d) % 23) + 1});
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + bellman_ford(bench_n, 0, bench_edges).distance[bench_n - 1];
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "bellman_ford_paths_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
