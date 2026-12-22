#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_matrix_bareiss_det_d72;
    std::vector<std::vector<long long>> bench_matrix(6, std::vector<long long>(6, 0LL));
for (std::size_t i = 0; i < 6U; ++i) bench_matrix[i][i] = static_cast<long long>(i + 1U);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink += bareiss_determinant(bench_matrix).determinant;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "matrix_bareiss_det_d72 us=" << us << " sink=" << sink << "\n";
    return 0;
}
