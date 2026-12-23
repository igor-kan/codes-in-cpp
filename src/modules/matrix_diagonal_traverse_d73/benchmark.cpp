#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_matrix_diagonal_traverse_d73;
    std::vector<std::vector<long long>> bench_matrix(12, std::vector<long long>(12, 0LL));
int bench_fill = 0;
for (std::size_t r = 0U; r < 12U; ++r) {
    for (std::size_t c = 0U; c < 12U; ++c) bench_matrix[r][c] = bench_fill++;
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += static_cast<std::int64_t>(matrix_diagonal_order(bench_matrix).order.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "matrix_diagonal_traverse_d73 us=" << us << " sink=" << sink << "\n";
    return 0;
}
