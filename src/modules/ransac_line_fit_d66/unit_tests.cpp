#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_ransac_line_fit_d66;
    validate_problem_size(1);
    std::vector<std::pair<double, double>> points;
for (int x = 0; x <= 20; ++x) {
    points.emplace_back(static_cast<double>(x), 2.0 * static_cast<double>(x) + 1.0);
}
points.emplace_back(5.0, -50.0);
points.emplace_back(12.0, 80.0);
points.emplace_back(18.0, -30.0);
const RansacResult fitted = ransac_line_fit(points, 0.25, 400, 1234567ULL);
assert(fitted.model.valid);
assert(std::abs(fitted.model.slope - 2.0) < 1e-9);
assert(std::abs(fitted.model.intercept - 1.0) < 1e-9);
assert(fitted.inliers >= 21);
const RansacResult repeated = ransac_line_fit(points, 0.25, 400, 1234567ULL);
assert(repeated.inliers == fitted.inliers);
assert(std::abs(repeated.model.slope - fitted.model.slope) < 1e-15);
assert(std::abs(repeated.model.intercept - fitted.model.intercept) < 1e-15);
assert(!ransac_line_fit({}, 0.5, 10, 1ULL).model.valid);
assert(!ransac_line_fit({{0.0, 0.0}}, 0.5, 10, 1ULL).model.valid);
std::vector<std::pair<double, double>> vertical;
for (int i = 0; i < 6; ++i) vertical.emplace_back(3.0, static_cast<double>(i));
assert(!ransac_line_fit(vertical, 0.1, 50, 9ULL).model.valid);
bool threw_threshold = false;
try {
    ransac_line_fit(points, 0.0, 10, 1ULL);
} catch (const std::invalid_argument&) {
    threw_threshold = true;
}
assert(threw_threshold);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
