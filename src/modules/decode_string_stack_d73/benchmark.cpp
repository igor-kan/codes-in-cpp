#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_decode_string_stack_d73;
    const std::string bench_encoded = "3[a2[c]]4[bc2[d]]2[x3[y]]";
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += static_cast<std::int64_t>(decode_string(bench_encoded).decoded.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "decode_string_stack_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
