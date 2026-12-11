#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_product_except_self_d69;
    std::vector<int> bench_product(512, 1);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(product_except_self(bench_product)[0]);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "product_except_self_d69 us=" << us << " sink=" << sink << "\n";
    return 0;
}
