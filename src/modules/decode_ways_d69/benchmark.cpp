#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_decode_ways_d69;
    std::string bench_digits;
bench_digits.reserve(512);
for (std::size_t i = 0; i < 512; ++i) {
    bench_digits.push_back((i % 2U == 0U) ? '1' : '0');
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + decode_ways(bench_digits).ways;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "decode_ways_d69 us=" << us << " sink=" << sink << "\n";
    return 0;
}
