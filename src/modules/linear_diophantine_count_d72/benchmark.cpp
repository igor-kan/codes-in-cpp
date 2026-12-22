#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_linear_diophantine_count_d72;
    const long long bench_a = 7LL;
const long long bench_b = 11LL;
const long long bench_c = 1000LL;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += count_diophantine_nonnegative(bench_a, bench_b, bench_c).solutions;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "linear_diophantine_count_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
