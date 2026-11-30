#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_ntt_mod998_convolution_d63;
    std::vector<std::int64_t> bench_a(256, 0);
    std::vector<std::int64_t> bench_b(256, 0);
    for (int i = 0; i < 256; ++i) {
        bench_a[static_cast<std::size_t>(i)] = (i * 37 + 11) % 1000003;
        bench_b[static_cast<std::size_t>(i)] = (i * 53 + 17) % 1000003;
    }
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto bench_product = convolution_ntt(bench_a, bench_b);
    sink = sink + bench_product[0] + bench_product[255];
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "ntt_mod998_convolution_d63 us=" << us << " sink=" << sink << "\n";
    return 0;
}
