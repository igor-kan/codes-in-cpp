#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dutch_flag_partition_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 13579ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = static_cast<int>(state % 30ULL);
    std::vector<int> values(static_cast<std::size_t>(n), 0);
    long long sum_before = 0;
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[static_cast<std::size_t>(i)] = static_cast<int>(state % 7ULL);
        sum_before += values[static_cast<std::size_t>(i)];
    }
    const int pivot = static_cast<int>((state >> 3) % 7ULL);
    const PartitionBounds bounds = dutch_flag_partition(values, pivot);
    assert(is_partitioned_band(values, pivot, bounds));
    long long sum_after = 0;
    for (int i = 0; i < n; ++i) {
        sum_after += values[static_cast<std::size_t>(i)];
    }
    assert(sum_after == sum_before);
}
    return 0;
}
