#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_subset_sum_bitset_d65;
    std::vector<int> bench_weights;
bench_weights.reserve(2000);
for (int i = 0; i < 2000; ++i) {
    bench_weights.push_back(1 + (i * 37 + 11) % 50);
}
const int bench_target = 5000;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + (subset_sum_possible(bench_weights, bench_target) ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "subset_sum_bitset_d65 us=" << us << " sink=" << sink << "\n";
    return 0;
}
