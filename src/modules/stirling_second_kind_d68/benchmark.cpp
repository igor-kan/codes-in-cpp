#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_stirling_second_kind_d68;
    const StirlingRow bench_st = stirling_second_row(18);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + bench_st.values[9];
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "stirling_second_kind_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
