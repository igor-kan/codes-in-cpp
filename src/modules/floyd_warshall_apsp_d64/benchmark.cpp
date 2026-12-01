#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_floyd_warshall_apsp_d64;
    const int bench_n = 36;
std::vector<WeightedEdge> bench_edges;
for (int u = 0; u < bench_n; ++u) {
    for (int d = 1; d <= 3; ++d) {
        const int v = (u + d) % bench_n;
        bench_edges.push_back(WeightedEdge{u, v,
            static_cast<std::int64_t>((u * 7 + d * 3) % 19) + 1});
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + floyd_warshall(bench_n, bench_edges).distance[0][bench_n - 1];
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "floyd_warshall_apsp_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
