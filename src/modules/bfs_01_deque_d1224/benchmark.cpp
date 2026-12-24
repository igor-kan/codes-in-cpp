#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_bfs_01_deque_d1224;
    std::vector<BinEdge> es = {{0,1,0},{1,2,1},{0,2,1},{2,3,0},{3,4,1}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto d = bfs_01_distances(5, 0, es);
    sink = sink + d[4];
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "bfs_01_deque_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
