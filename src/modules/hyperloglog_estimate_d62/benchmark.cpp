#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_hyperloglog_estimate_d62;
    HyperLogLog bh(12);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bh.add(static_cast<std::uint64_t>(iter) * 2654435761ULL);
    sink = sink + static_cast<std::int64_t>(bh.estimate());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "hyperloglog_estimate_d62 us=" << us << " sink=" << sink << "\n";
    return 0;
}
