#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_maximal_square_dp_d69;
    std::vector<std::vector<int>> bench_square(64, std::vector<int>(64, 0));
for (std::size_t i = 0; i < 64; ++i) {
    for (std::size_t j = 0; j < 64; ++j) {
        bench_square[i][j] = ((i + j) % 5U == 0U) ? 0 : 1;
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(maximal_square(bench_square).area);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "maximal_square_dp_d69 us=" << us << " sink=" << sink << "\n";
    return 0;
}
