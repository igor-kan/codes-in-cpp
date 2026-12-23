#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_persistent_stack_d1223;
    PersistentStack ps;
    int cur = 0;
    for (int i = 1; i <= 32; ++i) cur = ps.push(cur, i);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + ps.kth_from_top(cur, iter & 31);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "persistent_stack_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
