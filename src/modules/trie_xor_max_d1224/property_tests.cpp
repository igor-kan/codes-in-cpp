#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_trie_xor_max_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<std::uint32_t> xs = {14, 70, 53, 83, 49, 91};
    std::uint32_t exact = 0;
    for (auto a : xs) for (auto b : xs) exact = std::max(exact, a ^ b);
    assert(max_xor_pair(xs) == exact);
    return 0;
}
