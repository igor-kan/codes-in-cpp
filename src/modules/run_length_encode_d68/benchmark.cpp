#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_run_length_encode_d68;
    std::string bench_rle;
for (int i = 0; i < 500; ++i) {
    bench_rle.push_back(static_cast<char>('a' + (i / 5) % 4));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(run_length_encode(bench_rle).runs.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "run_length_encode_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
