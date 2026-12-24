#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_closest_pair_2d_d1224;
    std::vector<Point2I> pts = {{0,0},{5,4},{1,9},{7,2},{3,3},{11,8}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + closest_pair_sq(pts);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "closest_pair_2d_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
