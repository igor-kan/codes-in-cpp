#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_minimum_platforms_sweep_d73;
    std::vector<TrainInterval> bench_trains;
for (int i = 0; i < 40; ++i) bench_trains.push_back(TrainInterval{static_cast<long long>(i * 3), static_cast<long long>(i * 3 + 7)});
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += minimum_platforms(bench_trains).platforms;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "minimum_platforms_sweep_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
