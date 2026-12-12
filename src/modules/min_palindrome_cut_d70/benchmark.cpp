#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_min_palindrome_cut_d70;
    std::string bench_pal;
bench_pal.reserve(256);
for (std::size_t i = 0; i < 256; ++i) {
    bench_pal.push_back(static_cast<char>('a' + static_cast<int>(i % 2ULL)));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(min_palindrome_cuts(bench_pal).cuts);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "min_palindrome_cut_d70 us=" << us << " sink=" << sink << "\n";
    return 0;
}
