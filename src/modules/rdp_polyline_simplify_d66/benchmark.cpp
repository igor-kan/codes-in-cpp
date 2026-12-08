#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_rdp_polyline_simplify_d66;
    std::vector<Point2d> bench_points;
for (int i = 0; i < 200; ++i) {
    bench_points.push_back(Point2d{static_cast<double>(i),
                                   static_cast<double>((i * 7) % 11) - 5.0});
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(rdp_simplify(bench_points, 0.5).points.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "rdp_polyline_simplify_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
