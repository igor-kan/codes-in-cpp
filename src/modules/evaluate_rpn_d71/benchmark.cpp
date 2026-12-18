#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_evaluate_rpn_d71;
    std::vector<std::string> bench_rpn;
bench_rpn.reserve(65);
bench_rpn.push_back("1");
for (int i = 0; i < 32; ++i) {
    bench_rpn.push_back("1");
    bench_rpn.push_back("+");
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + evaluate_rpn(bench_rpn).value;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "evaluate_rpn_d71 us=" << us << " sink=" << sink << "\n";
    return 0;
}
