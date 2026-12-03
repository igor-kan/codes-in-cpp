#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_merge_sort_tree_count_d65;
    std::vector<int> bench_values;
bench_values.reserve(4096);
for (int i = 0; i < 4096; ++i) {
    bench_values.push_back((i * 37 + 11) % 101);
}
const MergeSortTree bench_tree = build_merge_sort_tree(bench_values);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + merge_sort_tree_count(bench_tree, 0, 4096, 50);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "merge_sort_tree_count_d65 us=" << us << " sink=" << sink << "\n";
    return 0;
}
