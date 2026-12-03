#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_cohen_sutherland_clip_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto near = [](double a, double b) { return std::fabs(a - b) < 1e-7; };
std::uint64_t state = 778899001;
for (int trial = 0; trial < 120; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    double ax = static_cast<double>(state % 21ULL) - 5.0;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    double bx = static_cast<double>(state % 21ULL) - 5.0;
    if (ax > bx) std::swap(ax, bx);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    double ay = static_cast<double>(state % 21ULL) - 5.0;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    double by = static_cast<double>(state % 21ULL) - 5.0;
    if (ay > by) std::swap(ay, by);
    if (ax == bx) bx = ax + 1.0;
    if (ay == by) by = ay + 1.0;
    const ClipRect rect{ax, bx, ay, by};
    const ClipSegment original{
        static_cast<double>(static_cast<int>(state % 41ULL) - 20),
        static_cast<double>(static_cast<int>((state >> 8) % 41ULL) - 20),
        static_cast<double>(static_cast<int>((state >> 16) % 41ULL) - 20),
        static_cast<double>(static_cast<int>((state >> 24) % 41ULL) - 20),
        true};
    const ClipSegment clipped = clip_segment_cohen_sutherland(rect, original);
    if (!clipped.visible) continue;
    assert(clipped.x0 >= rect.xmin - 1e-9 && clipped.x0 <= rect.xmax + 1e-9);
    assert(clipped.x1 >= rect.xmin - 1e-9 && clipped.x1 <= rect.xmax + 1e-9);
    assert(clipped.y0 >= rect.ymin - 1e-9 && clipped.y0 <= rect.ymax + 1e-9);
    assert(clipped.y1 >= rect.ymin - 1e-9 && clipped.y1 <= rect.ymax + 1e-9);
    const double dx = original.x1 - original.x0;
    const double dy = original.y1 - original.y0;
    const double scale = std::fabs(dx) + std::fabs(dy) + 1.0;
    const double cross0 = dx * (clipped.y0 - original.y0) - dy * (clipped.x0 - original.x0);
    const double cross1 = dx * (clipped.y1 - original.y0) - dy * (clipped.x1 - original.x0);
    assert(std::fabs(cross0) <= 1e-6 * scale);
    assert(std::fabs(cross1) <= 1e-6 * scale);
    const double min_x = original.x0 < original.x1 ? original.x0 : original.x1;
    const double max_x = original.x0 > original.x1 ? original.x0 : original.x1;
    const double min_y = original.y0 < original.y1 ? original.y0 : original.y1;
    const double max_y = original.y0 > original.y1 ? original.y0 : original.y1;
    assert(clipped.x0 >= min_x - 1e-9 && clipped.x0 <= max_x + 1e-9);
    assert(clipped.x1 >= min_x - 1e-9 && clipped.x1 <= max_x + 1e-9);
    assert(clipped.y0 >= min_y - 1e-9 && clipped.y0 <= max_y + 1e-9);
    assert(clipped.y1 >= min_y - 1e-9 && clipped.y1 <= max_y + 1e-9);
    const ClipSegment again = clip_segment_cohen_sutherland(rect, clipped);
    assert(again.visible);
    assert(near(again.x0, clipped.x0) && near(again.y0, clipped.y0));
    assert(near(again.x1, clipped.x1) && near(again.y1, clipped.y1));
}
    return 0;
}
