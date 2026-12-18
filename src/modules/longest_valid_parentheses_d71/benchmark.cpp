#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_longest_valid_parentheses_d71;
    std::string bench_paren;
bench_paren.reserve(256);
for (int i = 0; i < 128; ++i) {
    bench_paren.push_back('(');
    bench_paren.push_back(')');
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(longest_valid_parentheses(bench_paren).length);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "longest_valid_parentheses_d71 us=" << us << " sink=" << sink << "\n";
    return 0;
}
