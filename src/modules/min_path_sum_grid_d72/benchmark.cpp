#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_min_path_sum_grid_d72;
    std::vector<std::vector<int>> bench_grid(20, std::vector<int>(20, 1));
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += min_path_sum_grid(bench_grid).cost;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "min_path_sum_grid_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
