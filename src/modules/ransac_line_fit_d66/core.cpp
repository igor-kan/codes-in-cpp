#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_ransac_line_fit_d66 {

namespace {

std::uint64_t ransac_next(std::uint64_t& state) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    return state;
}

} // namespace

RansacResult ransac_line_fit(const std::vector<std::pair<double, double>>& points,
                             double threshold, int iterations, std::uint64_t seed) {
    if (!(threshold > 0.0)) {
        throw std::invalid_argument("ransac: threshold must be positive");
    }
    if (iterations < 1) {
        throw std::invalid_argument("ransac: iteration count must be positive");
    }
    RansacResult result;
    result.model.slope = 0.0;
    result.model.intercept = 0.0;
    result.model.valid = false;
    result.inliers = 0;
    const std::size_t n = points.size();
    if (n < 2) return result;
    std::uint64_t state = seed;
    for (int iteration = 0; iteration < iterations; ++iteration) {
        const std::size_t first = static_cast<std::size_t>(ransac_next(state) % n);
        const std::size_t second = static_cast<std::size_t>(ransac_next(state) % n);
        if (first == second) continue;
        const double dx = points[second].first - points[first].first;
        if (std::abs(dx) < 1e-12) continue;
        const double slope = (points[second].second - points[first].second) / dx;
        const double intercept = points[first].second - slope * points[first].first;
        int count = 0;
        for (const std::pair<double, double>& point : points) {
            if (std::abs(point.second - (slope * point.first + intercept)) <= threshold) {
                ++count;
            }
        }
        if (count > result.inliers) {
            result.inliers = count;
            result.model.slope = slope;
            result.model.intercept = intercept;
            result.model.valid = true;
        }
    }
    if (!result.model.valid) return result;
    double sum_x = 0.0;
    double sum_y = 0.0;
    double sum_xx = 0.0;
    double sum_xy = 0.0;
    int counted = 0;
    for (const std::pair<double, double>& point : points) {
        const double residual =
            point.second - (result.model.slope * point.first + result.model.intercept);
        if (std::abs(residual) <= threshold) {
            sum_x += point.first;
            sum_y += point.second;
            sum_xx += point.first * point.first;
            sum_xy += point.first * point.second;
            ++counted;
        }
    }
    if (counted >= 2) {
        const double denominator =
            static_cast<double>(counted) * sum_xx - sum_x * sum_x;
        if (std::abs(denominator) > 1e-12) {
            result.model.slope =
                (static_cast<double>(counted) * sum_xy - sum_x * sum_y) / denominator;
            result.model.intercept =
                (sum_y - result.model.slope * sum_x) / static_cast<double>(counted);
        }
    }
    int final_inliers = 0;
    for (const std::pair<double, double>& point : points) {
        const double residual =
            point.second - (result.model.slope * point.first + result.model.intercept);
        if (std::abs(residual) <= threshold) ++final_inliers;
    }
    result.inliers = final_inliers;
    return result;
}

} // namespace codes_ransac_line_fit_d66
