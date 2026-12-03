#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_merge_sort_tree_count_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 556677889;
for (int trial = 0; trial < 70; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + static_cast<int>(state % 60ULL);
    std::vector<int> values;
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values.push_back(static_cast<int>(state % 21ULL));
    }
    const MergeSortTree tree = build_merge_sort_tree(values);
    for (int query = 0; query < 20; ++query) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int left = static_cast<int>(state % static_cast<std::uint64_t>(n + 1));
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int right = left + static_cast<int>(state % static_cast<std::uint64_t>(n - left + 1));
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const int threshold = static_cast<int>(state % 25ULL) - 2;
        int expected = 0;
        for (int i = left; i < right; ++i) {
            if (values[static_cast<std::size_t>(i)] <= threshold) ++expected;
        }
        assert(merge_sort_tree_count(tree, left, right, threshold) == expected);
    }
}
    return 0;
}
