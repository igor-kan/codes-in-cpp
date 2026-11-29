#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_rectangle_union_area_d62;
    std::vector<AxisRect> br;
    for (int i = 0; i < 24; ++i) {
        const std::int64_t a = (i * 7) % 100;
        const std::int64_t b = (i * 11) % 100;
        br.push_back(AxisRect{a, b, a + 13, b + 17});
    }
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + union_area(br);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "rectangle_union_area_d62 us=" << us << " sink=" << sink << "\n";
    return 0;
}
