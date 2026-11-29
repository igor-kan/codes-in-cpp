#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_vp_tree_knn_d62;
    std::vector<VpPoint> bpts;
    for (int i = 0; i < 48; ++i) {
        bpts.push_back(VpPoint{{static_cast<double>((i * 13) % 37), static_cast<double>((i * 7) % 41)}});
    }
    VpTree btree(bpts);
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        auto hits = btree.knn(VpPoint{{5.0, 5.0}}, 4);
    sink = sink + static_cast<std::int64_t>(hits.size());
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "vp_tree_knn_d62 us=" << us << " sink=" << sink << "\n";
    return 0;
}
