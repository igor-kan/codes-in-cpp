#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_monotone_chain_hull_d64 {

std::int64_t cross_product(const Point64& origin, const Point64& a, const Point64& b) {
    const __int128 value =
        static_cast<__int128>(a.x - origin.x) * static_cast<__int128>(b.y - origin.y) -
        static_cast<__int128>(a.y - origin.y) * static_cast<__int128>(b.x - origin.x);
    return static_cast<std::int64_t>(value);
}

std::vector<Point64> convex_hull(std::vector<Point64> points) {
    std::sort(points.begin(), points.end(), [](const Point64& a, const Point64& b) {
        if (a.x != b.x) return a.x < b.x;
        return a.y < b.y;
    });
    points.erase(std::unique(points.begin(), points.end(),
                             [](const Point64& a, const Point64& b) {
                                 return a.x == b.x && a.y == b.y;
                             }),
                 points.end());
    const std::size_t n = points.size();
    if (n <= 2) return points;
    std::vector<Point64> hull(2 * n);
    std::size_t k = 0;
    for (std::size_t i = 0; i < n; ++i) {
        while (k >= 2 &&
               cross_product(hull[k - 2], hull[k - 1], points[i]) <= 0) {
            --k;
        }
        hull[k++] = points[i];
    }
    const std::size_t lower = k + 1;
    for (std::size_t i = n - 1; i-- > 0;) {
        while (k >= lower &&
               cross_product(hull[k - 2], hull[k - 1], points[i]) <= 0) {
            --k;
        }
        hull[k++] = points[i];
    }
    hull.resize(k - 1);
    return hull;
}

std::int64_t polygon_area2(const std::vector<Point64>& hull) {
    if (hull.size() < 3) return 0;
    __int128 sum = 0;
    for (std::size_t i = 0; i < hull.size(); ++i) {
        const Point64& a = hull[i];
        const Point64& b = hull[(i + 1) % hull.size()];
        sum += static_cast<__int128>(a.x) * static_cast<__int128>(b.y) -
               static_cast<__int128>(a.y) * static_cast<__int128>(b.x);
    }
    if (sum < 0) sum = -sum;
    return static_cast<std::int64_t>(sum);
}

} // namespace codes_monotone_chain_hull_d64
