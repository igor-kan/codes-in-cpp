#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_gap_buffer_d62;
    GapBuffer bg("benchmark gap buffer seed text");
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        bg.insert_at(iter % (bg.size() + 1), "xy");
    sink = sink + static_cast<std::int64_t>(bg.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "gap_buffer_d62 us=" << us << " sink=" << sink << "\n";
    return 0;
}
