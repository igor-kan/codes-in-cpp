#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_ntt_mod998_convolution_d63;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 9091;
    for (int trial = 0; trial < 30; ++trial) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t na = 1 + static_cast<std::size_t>(state % 8);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const std::size_t nb = 1 + static_cast<std::size_t>(state % 8);
        std::vector<std::int64_t> a(na, 0);
        std::vector<std::int64_t> b(nb, 0);
        for (std::size_t i = 0; i < na; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            a[i] = static_cast<std::int64_t>(state % 1000);
        }
        for (std::size_t i = 0; i < nb; ++i) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            b[i] = static_cast<std::int64_t>(state % 1000);
        }
        auto fast = convolution_ntt(a, b);
        auto slow = convolution_naive(a, b);
        assert(fast == slow);
        std::vector<std::int64_t> padded(8, 0);
        for (std::size_t i = 0; i < na; ++i) padded[i] = a[i];
        auto restored = ntt_transform(ntt_transform(padded, false), true);
        assert(restored == padded);
        assert(fast.size() == na + nb - 1);
    }
    return 0;
}
