#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_hilbert_curve_index_d63;
    const std::uint32_t bench_order = 12;
    const std::uint64_t bench_cells =
        static_cast<std::uint64_t>(hilbert_grid_size(bench_order)) *
        static_cast<std::uint64_t>(hilbert_grid_size(bench_order));
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        const std::uint64_t bench_index =
        (static_cast<std::uint64_t>(iter) * 7919ULL) % bench_cells;
    HilbertPoint bench_point = hilbert_decode(bench_order, bench_index);
    sink = sink + static_cast<std::int64_t>(bench_point.x + bench_point.y);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "hilbert_curve_index_d63 us=" << us << " sink=" << sink << "\n";
    return 0;
}
