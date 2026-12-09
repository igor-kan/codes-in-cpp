#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_digital_root_d68;
    const long long bench_dr = 987654321987LL;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + digital_root(bench_dr).root;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "digital_root_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
