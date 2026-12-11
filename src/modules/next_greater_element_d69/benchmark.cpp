#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_next_greater_element_d69;
    std::vector<int> bench_next(4096, 0);
for (std::size_t i = 0; i < bench_next.size(); ++i) {
    bench_next[i] = static_cast<int>((i * 7ULL) % 97ULL);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(next_greater_elements(bench_next).resolved);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "next_greater_element_d69 us=" << us << " sink=" << sink << "\n";
    return 0;
}
