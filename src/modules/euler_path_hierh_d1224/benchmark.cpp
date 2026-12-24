#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_euler_path_hierh_d1224;
    std::vector<EulerEdge> es = {{0,1},{1,2},{2,3},{3,0},{0,2},{2,0}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(hierholzer_trail(4, es).size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "euler_path_hierh_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
