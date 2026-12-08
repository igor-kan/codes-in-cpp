#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_ransac_line_fit_d66;
    std::vector<std::pair<double, double>> bench_points;
for (int i = 0; i < 300; ++i) {
    const double x = static_cast<double>(i);
    const double y = 0.5 * x + 3.0 + static_cast<double>((i * 13) % 7) / 100.0 - 0.03;
    bench_points.emplace_back(x, y);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + ransac_line_fit(bench_points, 0.1, 200, 777ULL).inliers;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "ransac_line_fit_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
