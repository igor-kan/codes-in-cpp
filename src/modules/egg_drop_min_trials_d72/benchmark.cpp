#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_egg_drop_min_trials_d72;
    const int bench_eggs = 4;
const int bench_floors = 200;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += egg_drop_min_trials(bench_eggs, bench_floors).trials;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "egg_drop_min_trials_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
