#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_shunting_yard_infix_d72;
    const std::string bench_expr = "((2+3)*4-10)/(1+1)+7*8";
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += evaluate_infix_expression(bench_expr).value;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "shunting_yard_infix_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
