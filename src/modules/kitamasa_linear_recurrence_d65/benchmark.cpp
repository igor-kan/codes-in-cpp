#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_kitamasa_linear_recurrence_d65;
    LinearRecurrence bench_recurrence;
bench_recurrence.modulus = 1000000007LL;
bench_recurrence.coefficients = {1, 1, 2, 3, 5, 8, 13, 21};
bench_recurrence.initial = {0, 1, 1, 2, 3, 5, 8, 13};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (linear_recurrence_nth(bench_recurrence, 1000000000000000000ULL) % 1000003LL);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "kitamasa_linear_recurrence_d65 us=" << us << " sink=" << sink << "\n";
    return 0;
}
