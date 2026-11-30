#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sparse_set_dense_d63;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 4242;
    for (int trial = 0; trial < 40; ++trial) {
        const int universe = 4 + static_cast<int>(state % 20);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        SparseSet set(universe);
        std::vector<bool> reference(static_cast<std::size_t>(universe), false);
        int present = 0;
        for (int step = 0; step < 120; ++step) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const int value = static_cast<int>(state % static_cast<std::uint64_t>(universe));
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            if ((state & 1ULL) != 0) {
                const bool inserted = set.insert(value);
                if (!reference[static_cast<std::size_t>(value)]) {
                    assert(inserted);
                    reference[static_cast<std::size_t>(value)] = true;
                    ++present;
                } else {
                    assert(!inserted);
                }
            } else {
                const bool erased = set.erase(value);
                if (reference[static_cast<std::size_t>(value)]) {
                    assert(erased);
                    reference[static_cast<std::size_t>(value)] = false;
                    --present;
                } else {
                    assert(!erased);
                }
            }
            assert(set.size() == present);
            assert(set.contains(value) == reference[static_cast<std::size_t>(value)]);
        }
        std::vector<int> expected;
        for (int v = 0; v < universe; ++v) {
            if (reference[static_cast<std::size_t>(v)]) expected.push_back(v);
        }
        assert(set.values() == expected);
        for (int v = 0; v < universe; ++v) {
            assert(set.contains(v) == reference[static_cast<std::size_t>(v)]);
        }
        SparseSetStats stats = set.stats();
        assert(stats.size == present && stats.universe == universe);
        assert(stats.empty == expected.empty());
    }
    return 0;
}
