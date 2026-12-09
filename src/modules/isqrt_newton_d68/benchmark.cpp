#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_isqrt_newton_d68;
    const long long bench_n = 99980001;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + integer_sqrt(bench_n).root;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "isqrt_newton_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
