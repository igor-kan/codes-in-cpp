#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_max_product_subarray_d69;
    std::vector<int> bench_product_scan(1024, 0);
for (std::size_t i = 0; i < bench_product_scan.size(); ++i) {
    bench_product_scan[i] = (i % 2U == 0U) ? 1 : -1;
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + max_product_subarray(bench_product_scan).best;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "max_product_subarray_d69 us=" << us << " sink=" << sink << "\n";
    return 0;
}
