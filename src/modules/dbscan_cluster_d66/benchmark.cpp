#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_dbscan_cluster_d66;
    std::vector<std::pair<double, double>> bench_points;
for (int row = 0; row < 10; ++row) {
    for (int column = 0; column < 20; ++column) {
        bench_points.emplace_back(static_cast<double>(column),
                                  static_cast<double>(row));
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + dbscan_cluster(bench_points, 1.5, 4).cluster_count;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "dbscan_cluster_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
