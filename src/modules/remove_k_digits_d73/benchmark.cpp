#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_remove_k_digits_d73;
    const std::string bench_digits = "14322198765432109876543210";
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += static_cast<std::int64_t>(remove_k_digits(bench_digits, 8).result.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "remove_k_digits_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
