#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_hungarian_assign_d1223;
    std::vector<std::vector<std::int64_t>> c = {{9,2,7,8},{6,4,3,7},{5,8,1,8},{7,6,9,4}};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + hungarian_min_cost(c).min_cost;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "hungarian_assign_d1223 us=" << us << " sink=" << sink << "\n";
    return 0;
}
