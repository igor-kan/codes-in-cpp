#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_matrix_exp_fib_d1224;
    constexpr std::int64_t M = 1000000007LL;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + fib_mod(100ULL + static_cast<std::uint64_t>(iter), M);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "matrix_exp_fib_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
