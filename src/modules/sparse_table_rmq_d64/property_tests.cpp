#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sparse_table_rmq_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 271828182ULL;
for (int trial = 0; trial < 40; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + static_cast<int>(state % 50);
    std::vector<std::int64_t> values(static_cast<std::size_t>(n), 0);
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[static_cast<std::size_t>(i)] =
            static_cast<std::int64_t>(state % 2001ULL) - 1000;
    }
    SparseTable table(values);
    for (int q = 0; q < 60; ++q) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int left = static_cast<int>(state % static_cast<std::uint64_t>(n));
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int right = left +
            static_cast<int>(state % static_cast<std::uint64_t>(n - left));
        assert(table.range_min(left, right) ==
               sparse_table_brute_min(values, left, right));
    }
}
    return 0;
}
