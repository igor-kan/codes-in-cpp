#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_rotating_calipers_diameter_d63;
    std::vector<Point2> bench_polygon;
    const int bench_half = 32;
    for (int i = -bench_half; i <= bench_half; ++i) {
        const double x = static_cast<double>(i);
        bench_polygon.push_back(Point2{x, x * x});
    }
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        CaliperResult bench = rotating_calipers(bench_polygon);
    sink = sink + static_cast<std::int64_t>(bench.diameter * 1000.0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "rotating_calipers_diameter_d63 us=" << us << " sink=" << sink << "\n";
    return 0;
}
