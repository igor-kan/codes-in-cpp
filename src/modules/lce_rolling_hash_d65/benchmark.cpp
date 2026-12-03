#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_lce_rolling_hash_d65;
    std::string bench_text;
for (int i = 0; i < 20000; ++i) {
    bench_text.push_back(static_cast<char>('a' + (i * 11 + 5) % 3));
}
const RollingLce bench_hasher = build_rolling_lce(bench_text);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(lce_query(bench_hasher, iter % 1000, 5000 + iter % 1000));
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "lce_rolling_hash_d65 us=" << us << " sink=" << sink << "\n";
    return 0;
}
