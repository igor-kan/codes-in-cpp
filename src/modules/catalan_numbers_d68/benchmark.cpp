#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_catalan_numbers_d68;
    const CatalanTable bench_cat = catalan_up_to(20);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + bench_cat.values.back();
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "catalan_numbers_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
