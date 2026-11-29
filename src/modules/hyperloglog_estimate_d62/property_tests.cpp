#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hyperloglog_estimate_d62;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    const int sizes[4] = {10, 100, 500, 2000};
    for (int s = 0; s < 4; ++s) {
        const int n = sizes[s];
        HyperLogLog sketch(12);
        for (int i = 0; i < n; ++i) sketch.add(static_cast<std::uint64_t>(i) * 2654435761ULL);
        const double est = sketch.estimate();
        const double err = std::fabs(est - static_cast<double>(n)) / static_cast<double>(n);
        assert(err < 0.12);
        assert(sketch.stats().registers == 4096);
        assert(sketch.stats().zeros >= 0);
        HyperLogLog doubled(12);
        for (int i = 0; i < 2 * n; ++i) doubled.add(static_cast<std::uint64_t>(i) * 2654435761ULL);
        assert(doubled.estimate() >= est - 1e-9);
        HyperLogLog left(12);
        HyperLogLog right(12);
        for (int i = 0; i < n; ++i) left.add(static_cast<std::uint64_t>(i));
        for (int i = n; i < 2 * n; ++i) right.add(static_cast<std::uint64_t>(i));
        left.merge(right);
        HyperLogLog whole(12);
        for (int i = 0; i < 2 * n; ++i) whole.add(static_cast<std::uint64_t>(i));
        assert(left.estimate() == whole.estimate());
    }
    return 0;
}
