#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_longest_consecutive_sequence_d72;
    std::vector<long long> bench_values;
bench_values.reserve(200U);
for (int i = 0; i < 200; ++i) bench_values.push_back(static_cast<long long>((i * 37) % 200));
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += static_cast<std::int64_t>(longest_consecutive_run(bench_values).length);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "longest_consecutive_sequence_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
