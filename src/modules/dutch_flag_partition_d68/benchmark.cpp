#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_dutch_flag_partition_d68;
    std::vector<int> bench_values;
for (int i = 0; i < 256; ++i) {
    bench_values.push_back((i * 37 + 11) % 101);
}
const int bench_pivot = 50;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + dutch_flag_partition(bench_values, bench_pivot).high;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "dutch_flag_partition_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
