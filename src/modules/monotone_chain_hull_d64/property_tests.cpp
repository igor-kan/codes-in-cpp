#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_monotone_chain_hull_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 1122334455ULL;
for (int trial = 0; trial < 60; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 1 + static_cast<int>(state % 40);
    std::vector<Point64> points(static_cast<std::size_t>(n));
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        points[static_cast<std::size_t>(i)].x =
            static_cast<std::int64_t>(state % 13ULL);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        points[static_cast<std::size_t>(i)].y =
            static_cast<std::int64_t>(state % 13ULL);
    }
    const std::vector<Point64> hull = convex_hull(points);
    assert(hull.size() <= static_cast<std::size_t>(n));
    if (hull.size() >= 3) {
        assert(polygon_area2(hull) >= 0);
        for (std::size_t i = 0; i < hull.size(); ++i) {
            const Point64& a = hull[i];
            const Point64& b = hull[(i + 1) % hull.size()];
            const Point64& c = hull[(i + 2) % hull.size()];
            assert(cross_product(a, b, c) > 0);
        }
        for (const Point64& p : points) {
            for (std::size_t i = 0; i < hull.size(); ++i) {
                const Point64& a = hull[i];
                const Point64& b = hull[(i + 1) % hull.size()];
                assert(cross_product(a, b, p) >= 0);
            }
        }
    }
}
    return 0;
}
