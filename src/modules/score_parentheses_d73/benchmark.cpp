#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_score_parentheses_d73;
    const std::string bench_parens = "(()(()))()((()))";
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += parentheses_score(bench_parens).score;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "score_parentheses_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
