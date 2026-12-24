#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_dsu_potential_d1224;
    PotentialDsu d(8);
    for (int i = 0; i < 7; ++i) d.relate(i, i + 1, 2);
    std::int64_t out = 0;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        if (d.query(0, (iter % 7) + 1, out)) sink = sink + out;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "dsu_potential_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
