#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_count_bits_range_dp_d71;
    std::size_t bench_limit = 2048U;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(count_bits_range(bench_limit).count);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "count_bits_range_dp_d71 us=" << us << " sink=" << sink << "\n";
    return 0;
}
