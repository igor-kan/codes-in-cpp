#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_sparse_table_rmq_d64;
    std::vector<std::int64_t> bench_values(4096, 0);
for (std::size_t i = 0; i < bench_values.size(); ++i) {
    bench_values[i] = static_cast<std::int64_t>((i * 131 + 17) % 10007);
}
SparseTable bench_table(bench_values);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + bench_table.range_min(0, 4095);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "sparse_table_rmq_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
