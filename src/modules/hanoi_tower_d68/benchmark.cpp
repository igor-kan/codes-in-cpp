#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_hanoi_tower_d68;
    const int bench_discs = 12;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + hanoi_solve(bench_discs, 0, 2, 1).moves;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "hanoi_tower_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
