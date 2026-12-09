#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_binary_gcd_stein_d68;
    const long long bench_a = 999331;
const long long bench_b = 723901;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + binary_gcd_stein(bench_a, bench_b).gcd;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "binary_gcd_stein_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
