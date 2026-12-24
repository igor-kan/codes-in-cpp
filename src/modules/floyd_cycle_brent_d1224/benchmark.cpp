#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_floyd_cycle_brent_d1224;
    std::uint64_t m = 101;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto ci = brent_cycle_find(iter % 50, 1, m);
    sink = sink + static_cast<std::int64_t>(ci.mu + ci.lambda);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "floyd_cycle_brent_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
