#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_balanced_parentheses_d68;
    std::string bench_par;
for (int i = 0; i < 200; ++i) {
    bench_par.push_back(i % 2 == 0 ? '(' : ')');
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + scan_parentheses(bench_par).max_depth;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "balanced_parentheses_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
