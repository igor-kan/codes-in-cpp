#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_sparse_table_gcd_d1224;
    SparseGcd sg({12, 18, 24, 36, 48, 60, 72, 84});
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + sg.query(iter & 3, 4 + (iter & 3));
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "sparse_table_gcd_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
