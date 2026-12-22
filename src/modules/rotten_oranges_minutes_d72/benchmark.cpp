#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_rotten_oranges_minutes_d72;
    std::vector<std::vector<int>> bench_grid(20, std::vector<int>(20, 1));
bench_grid[0][0] = 2;
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += rotten_oranges_minutes(bench_grid).minutes;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "rotten_oranges_minutes_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
