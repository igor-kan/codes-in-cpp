#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_trie_xor_max_d1224;
    std::vector<std::uint32_t> xs = {1, 5, 9, 13, 17, 25, 31, 42};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + max_xor_pair(xs);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "trie_xor_max_d1224 us=" << us << " sink=" << sink << "\n";
    return 0;
}
