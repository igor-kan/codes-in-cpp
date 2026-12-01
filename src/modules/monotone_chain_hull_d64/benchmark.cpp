#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_monotone_chain_hull_d64;
    std::vector<Point64> bench_points;
for (int i = 0; i < 1024; ++i) {
    const std::int64_t angle_x = static_cast<std::int64_t>((i * 37) % 97) - 48;
    const std::int64_t angle_y = static_cast<std::int64_t>((i * 53) % 89) - 44;
    bench_points.push_back(Point64{angle_x * angle_x + angle_y, angle_x - angle_y * angle_y});
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(convex_hull(bench_points).size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "monotone_chain_hull_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
