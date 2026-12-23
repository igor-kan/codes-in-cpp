#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_dijkstra_k_short_d1223;
    std::vector<KWalkEdge> es = {{0,1,1},{1,2,2},{0,2,4},{2,3,1}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto ks = k_shortest_walks(4, 0, 3, 2, es);
    sink = sink + ks.back();
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "dijkstra_k_short_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
