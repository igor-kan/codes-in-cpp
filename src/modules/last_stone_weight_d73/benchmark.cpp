#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_last_stone_weight_d73;
    std::vector<long long> bench_stones;
bench_stones.reserve(100U);
for (int i = 0; i < 100; ++i) bench_stones.push_back(static_cast<long long>((i * 37) % 101));
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += last_stone_weight(bench_stones).remaining;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "last_stone_weight_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
