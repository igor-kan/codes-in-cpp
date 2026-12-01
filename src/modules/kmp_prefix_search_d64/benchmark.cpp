#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_kmp_prefix_search_d64;
    std::string bench_text;
for (int i = 0; i < 4000; ++i) {
    bench_text.push_back(static_cast<char>('a' + (i * 5 + 1) % 4));
}
KmpPattern bench_pattern = build_kmp("abcab");
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(kmp_search(bench_pattern, bench_text).size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "kmp_prefix_search_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
