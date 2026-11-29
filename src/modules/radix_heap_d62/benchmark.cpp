#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_radix_heap_d62;
    const int bkeys = 32;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        RadixHeap bh;
    for (int i = 0; i < bkeys; ++i) bh.push((iter * 17 + i * 5) % 1000, i);
    while (!bh.empty()) sink = sink + bh.pop().first;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "radix_heap_d62 us=" << us << " sink=" << sink << "\n";
    return 0;
}
