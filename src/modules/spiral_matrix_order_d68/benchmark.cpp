#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_spiral_matrix_order_d68;
    std::vector<std::vector<int>> bench_mat(30, std::vector<int>(30, 0));
for (int r = 0; r < 30; ++r) {
    for (int c = 0; c < 30; ++c) {
        bench_mat[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] = r * 30 + c;
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(spiral_order(bench_mat).order.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "spiral_matrix_order_d68 us=" << us << " sink=" << sink << "\n";
    return 0;
}
