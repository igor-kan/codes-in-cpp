#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_ransac_line_fit_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 515051505ULL;
for (int trial = 0; trial < 70; ++trial) {
    const std::uint64_t seed = 1000ULL + static_cast<std::uint64_t>(trial) * 7919ULL;
    std::vector<std::pair<double, double>> points;
    for (int x = 0; x < 30; ++x) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const double noise = static_cast<double>(state % 21ULL) / 100.0 - 0.1;
        points.emplace_back(static_cast<double>(x), 1.5 * static_cast<double>(x) - 2.0 + noise);
    }
    for (int outlier = 0; outlier < 6; ++outlier) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const double x = static_cast<double>(state % 31ULL);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const double y = static_cast<double>(state % 2001ULL) / 10.0 - 100.0;
        points.emplace_back(x, y);
    }
    const RansacResult fit = ransac_line_fit(points, 0.2, 500, seed);
    assert(fit.model.valid);
    assert(std::abs(fit.model.slope - 1.5) < 0.02);
    assert(std::abs(fit.model.intercept + 2.0) < 0.2);
    int consistent = 0;
    for (const std::pair<double, double>& point : points) {
        const double residual = point.second - (fit.model.slope * point.first +
                                               fit.model.intercept);
        if (std::abs(residual) <= 0.2) ++consistent;
    }
    assert(consistent == fit.inliers);
    assert(fit.inliers >= 27);
    const RansacResult again = ransac_line_fit(points, 0.2, 500, seed);
    assert(again.inliers == fit.inliers);
    assert(std::abs(again.model.slope - fit.model.slope) < 1e-15);
}
    return 0;
}
