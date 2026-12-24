#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_closest_pair_2d_d1224 {

static std::int64_t d2_int(const Point2I& a, const Point2I& b) {
    std::int64_t dx = a.x - b.x, dy = a.y - b.y;
    return dx * dx + dy * dy;
}
std::int64_t closest_pair_sq(std::vector<Point2I> pts) {
    std::sort(pts.begin(), pts.end(), [](const Point2I& a, const Point2I& b) {
        return a.x < b.x || (a.x == b.x && a.y < b.y);
    });
    auto rec = [&](auto& self, int l, int r) -> std::int64_t {
        if (r - l <= 3) {
            std::int64_t best = 4000000000000000000LL;
            for (int i = l; i < r; ++i)
                for (int j = i + 1; j < r; ++j) best = std::min(best, d2_int(pts[i], pts[j]));
            return best;
        }
        int m = (l + r) / 2;
        std::int64_t mx = pts[m].x;
        std::int64_t d = std::min(self(self, l, m), self(self, m, r));
        std::vector<Point2I> strip;
        for (int i = l; i < r; ++i) {
            std::int64_t dx = pts[i].x - mx;
            if (dx * dx < d) strip.push_back(pts[i]);
        }
        std::sort(strip.begin(), strip.end(), [](const Point2I& a, const Point2I& b) { return a.y < b.y; });
        for (std::size_t i = 0; i < strip.size(); ++i) {
            for (std::size_t j = i + 1; j < strip.size(); ++j) {
                std::int64_t dy = strip[j].y - strip[i].y;
                if (dy * dy >= d) break;
                d = std::min(d, d2_int(strip[i], strip[j]));
            }
        }
        return d;
    };
    return rec(rec, 0, static_cast<int>(pts.size()));
}

} // namespace codes_closest_pair_2d_d1224
