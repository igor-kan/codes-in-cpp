#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_binary_trie_max_xor_d64;
    std::vector<std::uint64_t> bench_values;
BinaryTrie bench_trie;
for (int i = 0; i < 1500; ++i) {
    const std::uint64_t value =
        (static_cast<std::uint64_t>(i) * 2654435761ULL) ^
        (static_cast<std::uint64_t>(i) << 29);
    bench_values.push_back(value);
    bench_trie.insert(value);
}
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        sink = sink + static_cast<std::int64_t>(bench_trie.max_xor(123456789ULL));
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "binary_trie_max_xor_d64 us=" << us << " sink=" << sink << "\n";
    return 0;
}
