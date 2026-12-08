#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_rdp_polyline_simplify_d66 {

namespace {

double point_segment_distance(const Point2d& point, const Point2d& first,
                              const Point2d& last) {
    const double dx = last.x - first.x;
    const double dy = last.y - first.y;
    const double length_squared = dx * dx + dy * dy;
    if (length_squared <= 0.0) {
        const double ox = point.x - first.x;
        const double oy = point.y - first.y;
        return std::sqrt(ox * ox + oy * oy);
    }
    double t = ((point.x - first.x) * dx + (point.y - first.y) * dy) / length_squared;
    if (t < 0.0) t = 0.0;
    if (t > 1.0) t = 1.0;
    const double projection_x = first.x + t * dx;
    const double projection_y = first.y + t * dy;
    const double ex = point.x - projection_x;
    const double ey = point.y - projection_y;
    return std::sqrt(ex * ex + ey * ey);
}

void rdp_rec(const std::vector<Point2d>& points, std::size_t lo, std::size_t hi,
             double epsilon, std::vector<char>& keep) {
    if (hi <= lo + 1) return;
    double farthest = -1.0;
    std::size_t chosen = lo;
    for (std::size_t i = lo + 1; i < hi; ++i) {
        const double distance = point_segment_distance(points[i], points[lo], points[hi]);
        if (distance > farthest) {
            farthest = distance;
            chosen = i;
        }
    }
    if (farthest > epsilon) {
        keep[chosen] = 1;
        rdp_rec(points, lo, chosen, epsilon, keep);
        rdp_rec(points, chosen, hi, epsilon, keep);
    }
}

} // namespace

RdpResult rdp_simplify(const std::vector<Point2d>& points, double epsilon) {
    if (!(epsilon >= 0.0)) {
        throw std::invalid_argument("rdp: epsilon must be nonnegative");
    }
    RdpResult result;
    if (points.empty()) {
        result.removed = 0;
        return result;
    }
    if (points.size() <= 2) {
        result.points = points;
        result.removed = 0;
        return result;
    }
    std::vector<char> keep(points.size(), 0);
    keep.front() = 1;
    keep.back() = 1;
    rdp_rec(points, 0, points.size() - 1, epsilon, keep);
    for (std::size_t i = 0; i < points.size(); ++i) {
        if (keep[i] != 0) result.points.push_back(points[i]);
    }
    result.removed = points.size() - result.points.size();
    return result;
}

double rdp_max_deviation(const std::vector<Point2d>& original,
                         const std::vector<Point2d>& simplified) {
    if (original.empty()) return 0.0;
    if (simplified.empty()) return 0.0;
    double worst = 0.0;
    if (simplified.size() == 1) {
        for (const Point2d& point : original) {
            const double dx = point.x - simplified[0].x;
            const double dy = point.y - simplified[0].y;
            worst = std::max(worst, std::sqrt(dx * dx + dy * dy));
        }
        return worst;
    }
    for (const Point2d& point : original) {
        double best = -1.0;
        for (std::size_t i = 1; i < simplified.size(); ++i) {
            const double distance =
                point_segment_distance(point, simplified[i - 1], simplified[i]);
            if (best < 0.0 || distance < best) best = distance;
        }
        if (best > worst) worst = best;
    }
    return worst;
}

} // namespace codes_rdp_polyline_simplify_d66
