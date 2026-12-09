#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_rotate_array_reversal_d68;
    std::vector<int> bench_rot;
for (int i = 0; i < 200; ++i) {
    bench_rot.push_back(i);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + rotate_left(bench_rot, 7).size;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "rotate_array_reversal_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
