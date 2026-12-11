#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_decode_ways_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70160016ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 13ULL);
    std::string digits;
    digits.reserve(n);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        digits.push_back(static_cast<char>('0' + static_cast<int>(state % 10ULL)));
    }
    const DecodeReport fast = decode_ways(digits);
    const long long slow = decode_ways_bruteforce(digits);
    assert(fast.length == n);
    assert(fast.ways == slow);
    assert(fast.ways >= 0);
}
    return 0;
}
