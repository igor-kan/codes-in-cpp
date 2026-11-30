#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_rotating_calipers_diameter_d63 {

static double caliper_cross(const Point2& origin, const Point2& a,
                            const Point2& b) {
    return (a.x - origin.x) * (b.y - origin.y) -
           (a.y - origin.y) * (b.x - origin.x);
}
static double caliper_distance2(const Point2& a, const Point2& b) {
    const double dx = a.x - b.x;
    const double dy = a.y - b.y;
    return dx * dx + dy * dy;
}
bool is_convex_ccw(const std::vector<Point2>& polygon) {
    const int n = static_cast<int>(polygon.size());
    if (n < 3) return true;
    for (int i = 0; i < n; ++i) {
        const Point2& a = polygon[static_cast<std::size_t>(i)];
        const Point2& b = polygon[static_cast<std::size_t>((i + 1) % n)];
        const Point2& c = polygon[static_cast<std::size_t>((i + 2) % n)];
        if (caliper_cross(a, b, c) < -1e-12) return false;
    }
    return true;
}
double polygon_diameter_bruteforce(const std::vector<Point2>& polygon) {
    const int n = static_cast<int>(polygon.size());
    double best = 0.0;
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            const double d = caliper_distance2(
                polygon[static_cast<std::size_t>(i)],
                polygon[static_cast<std::size_t>(j)]);
            if (d > best) best = d;
        }
    }
    return std::sqrt(best);
}
CaliperResult rotating_calipers(const std::vector<Point2>& polygon) {
    CaliperResult result;
    result.diameter = 0.0;
    result.index_a = 0;
    result.index_b = 0;
    const int n = static_cast<int>(polygon.size());
    if (n == 0) return result;
    if (n == 1) return result;
    if (n == 2) {
        result.diameter = std::sqrt(caliper_distance2(
            polygon[0], polygon[1]));
        result.index_b = 1;
        return result;
    }
    int antipodal = 1;
    double best = 0.0;
    for (int i = 0; i < n; ++i) {
        const int next = (i + 1) % n;
        while (true) {
            const int candidate = (antipodal + 1) % n;
            const double current = caliper_cross(
                polygon[static_cast<std::size_t>(i)],
                polygon[static_cast<std::size_t>(next)],
                polygon[static_cast<std::size_t>(antipodal)]);
            const double advanced = caliper_cross(
                polygon[static_cast<std::size_t>(i)],
                polygon[static_cast<std::size_t>(next)],
                polygon[static_cast<std::size_t>(candidate)]);
            if (advanced > current + 1e-12) {
                antipodal = candidate;
            } else {
                break;
            }
        }
        const double from_i = caliper_distance2(
            polygon[static_cast<std::size_t>(i)],
            polygon[static_cast<std::size_t>(antipodal)]);
        const double from_next = caliper_distance2(
            polygon[static_cast<std::size_t>(next)],
            polygon[static_cast<std::size_t>(antipodal)]);
        if (from_i > best) {
            best = from_i;
            result.index_a = i;
            result.index_b = antipodal;
        }
        if (from_next > best) {
            best = from_next;
            result.index_a = next;
            result.index_b = antipodal;
        }
    }
    result.diameter = std::sqrt(best);
    return result;
}

} // namespace codes_rotating_calipers_diameter_d63
