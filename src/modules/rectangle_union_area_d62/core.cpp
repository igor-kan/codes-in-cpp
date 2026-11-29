#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_rectangle_union_area_d62 {

void sweep_pull(std::vector<int>& cover, std::vector<std::int64_t>& len,
                const std::vector<std::int64_t>& ys, int idx, int l, int r) {
    if (cover[static_cast<std::size_t>(idx)] > 0) {
        len[static_cast<std::size_t>(idx)] = ys[static_cast<std::size_t>(r)] - ys[static_cast<std::size_t>(l)];
    } else if (r - l == 1) {
        len[static_cast<std::size_t>(idx)] = 0;
    } else {
        len[static_cast<std::size_t>(idx)] = len[static_cast<std::size_t>(2 * idx)] +
                                             len[static_cast<std::size_t>(2 * idx + 1)];
    }
}
void sweep_update(std::vector<int>& cover, std::vector<std::int64_t>& len,
                  const std::vector<std::int64_t>& ys, int idx, int l, int r,
                  int ql, int qr, int delta) {
    if (qr <= l || r <= ql) return;
    if (ql <= l && r <= qr) {
        cover[static_cast<std::size_t>(idx)] += delta;
        sweep_pull(cover, len, ys, idx, l, r);
        return;
    }
    const int mid = l + (r - l) / 2;
    sweep_update(cover, len, ys, idx * 2, l, mid, ql, qr, delta);
    sweep_update(cover, len, ys, idx * 2 + 1, mid, r, ql, qr, delta);
    sweep_pull(cover, len, ys, idx, l, r);
}
std::int64_t union_area(const std::vector<AxisRect>& rects) {
    std::vector<SweepEvent> events;
    std::vector<std::int64_t> ys;
    for (const AxisRect& r : rects) {
        std::int64_t x1 = r.x1 < r.x2 ? r.x1 : r.x2;
        std::int64_t x2 = r.x1 < r.x2 ? r.x2 : r.x1;
        std::int64_t y1 = r.y1 < r.y2 ? r.y1 : r.y2;
        std::int64_t y2 = r.y1 < r.y2 ? r.y2 : r.y1;
        if (x1 == x2 || y1 == y2) continue;
        events.push_back(SweepEvent{x1, y1, y2, 1});
        events.push_back(SweepEvent{x2, y1, y2, -1});
        ys.push_back(y1);
        ys.push_back(y2);
    }
    if (events.empty()) return 0;
    std::sort(ys.begin(), ys.end());
    ys.erase(std::unique(ys.begin(), ys.end()), ys.end());
    std::sort(events.begin(), events.end(),
              [](const SweepEvent& a, const SweepEvent& b) {
                  if (a.x != b.x) return a.x < b.x;
                  return a.delta < b.delta;
              });
    const int segs = static_cast<int>(ys.size()) - 1;
    std::vector<int> cover(static_cast<std::size_t>(4 * segs + 4), 0);
    std::vector<std::int64_t> len(static_cast<std::size_t>(4 * segs + 4), 0);
    std::int64_t area = 0;
    std::int64_t prev = events[0].x;
    for (const SweepEvent& e : events) {
        area += len[1] * (e.x - prev);
        const int l = static_cast<int>(std::lower_bound(ys.begin(), ys.end(), e.y1) - ys.begin());
        const int r = static_cast<int>(std::lower_bound(ys.begin(), ys.end(), e.y2) - ys.begin());
        sweep_update(cover, len, ys, 1, 0, segs, l, r, e.delta);
        prev = e.x;
    }
    return area;
}
std::int64_t total_area(const std::vector<AxisRect>& rects) {
    std::int64_t acc = 0;
    for (const AxisRect& r : rects) {
        const std::int64_t w = (r.x1 < r.x2 ? r.x2 - r.x1 : r.x1 - r.x2);
        const std::int64_t h = (r.y1 < r.y2 ? r.y2 - r.y1 : r.y1 - r.y2);
        acc += w * h;
    }
    return acc;
}
bool rectangles_overlap(const AxisRect& a, const AxisRect& b) {
    const std::int64_t ax1 = a.x1 < a.x2 ? a.x1 : a.x2;
    const std::int64_t ax2 = a.x1 < a.x2 ? a.x2 : a.x1;
    const std::int64_t ay1 = a.y1 < a.y2 ? a.y1 : a.y2;
    const std::int64_t ay2 = a.y1 < a.y2 ? a.y2 : a.y1;
    const std::int64_t bx1 = b.x1 < b.x2 ? b.x1 : b.x2;
    const std::int64_t bx2 = b.x1 < b.x2 ? b.x2 : b.x1;
    const std::int64_t by1 = b.y1 < b.y2 ? b.y1 : b.y2;
    const std::int64_t by2 = b.y1 < b.y2 ? b.y2 : b.y1;
    return ax1 < bx2 && bx1 < ax2 && ay1 < by2 && by1 < ay2;
}

} // namespace codes_rectangle_union_area_d62
