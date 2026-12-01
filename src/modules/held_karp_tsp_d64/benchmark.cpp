#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_held_karp_tsp_d64;
    const int bench_n = 11;
std::vector<std::vector<std::int64_t>> bench_matrix(
    static_cast<std::size_t>(bench_n),
    std::vector<std::int64_t>(static_cast<std::size_t>(bench_n), 0));
for (int i = 0; i < bench_n; ++i) {
    for (int j = i + 1; j < bench_n; ++j) {
        const std::int64_t w = static_cast<std::int64_t>((i * 31 + j * 17) % 41) + 1;
        bench_matrix[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] = w;
        bench_matrix[static_cast<std::size_t>(j)][static_cast<std::size_t>(i)] = w;
    }
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + held_karp_tsp(bench_matrix).cost;
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "held_karp_tsp_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
