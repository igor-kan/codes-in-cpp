#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_circular_max_subarray_d70;
    std::vector<int> bench_circular(2048, 0);
for (std::size_t i = 0; i < bench_circular.size(); ++i) {
    bench_circular[i] = (i % 2U == 0U) ? 1 : -1;
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + circular_max_subarray(bench_circular).best;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "circular_max_subarray_d70 us=" << us << " sink=" << sink << "\n";
    return 0;
}
