#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_smith_waterman_align_d66;
    std::string bench_a;
std::string bench_b;
for (int i = 0; i < 200; ++i) {
    bench_a.push_back(static_cast<char>('a' + (i * 7 + 1) % 4));
    bench_b.push_back(static_cast<char>('a' + (i * 5 + 3) % 4));
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + smith_waterman_score(bench_a, bench_b, 2, -1, -1);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "smith_waterman_align_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
