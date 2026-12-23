#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_boruvka_mst_d1223;
    std::vector<MstEdge> es = {{0,1,3},{1,2,1},{2,3,2},{0,3,7},{1,3,5}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + boruvka_mst_weight(4, es);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "boruvka_mst_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
