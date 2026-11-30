#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_sparse_set_dense_d63;
    SparseSet bench_set(4096);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        const int bench_value = (iter * 37 + 11) % 4096;
    if ((iter & 1) == 0) {
        bench_set.insert(bench_value);
    } else {
        bench_set.erase(bench_value);
    }
    sink = sink + bench_set.size() + (bench_set.contains(bench_value) ? 1 : 0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "sparse_set_dense_d63 us=" << us << " sink=" << sink << "\n";
    return 0;
}
