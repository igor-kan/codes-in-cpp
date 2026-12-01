#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_binary_trie_max_xor_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 9876543210ULL;
std::vector<std::uint64_t> values;
BinaryTrie trie;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::uint64_t value = state ^ (state << 17);
    values.push_back(value);
    trie.insert(value);
}
assert(trie.size() == values.size());
for (int q = 0; q < 200; ++q) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::uint64_t query = state ^ (state >> 11);
    assert(trie.max_xor(query) == binary_trie_brute_max(values, query));
}
    return 0;
}
