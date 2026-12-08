#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rdp_polyline_simplify_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 918273645ULL;
for (int trial = 0; trial < 80; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t count = 2 + static_cast<std::size_t>(state % 40ULL);
    std::vector<Point2d> points;
    for (std::size_t i = 0; i < count; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const double x = static_cast<double>(i);
        const double y = static_cast<double>(state % 2001ULL) / 500.0 - 2.0;
        points.push_back(Point2d{x, y});
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const double epsilon = static_cast<double>(state % 4001ULL) / 1000.0;
    const RdpResult simplified = rdp_simplify(points, epsilon);
    assert(!simplified.points.empty());
    assert(simplified.points.front().x == points.front().x);
    assert(simplified.points.back().x == points.back().x);
    std::size_t cursor = 0;
    for (const Point2d& kept : simplified.points) {
        while (cursor < points.size() &&
               (points[cursor].x != kept.x || points[cursor].y != kept.y)) {
            ++cursor;
        }
        assert(cursor < points.size());
        ++cursor;
    }
    assert(simplified.removed == points.size() - simplified.points.size());
    assert(rdp_max_deviation(points, simplified.points) <= epsilon + 1e-9);
    const RdpResult loose = rdp_simplify(points, 1e9);
    assert(loose.points.size() == 2);
}
    return 0;
}
