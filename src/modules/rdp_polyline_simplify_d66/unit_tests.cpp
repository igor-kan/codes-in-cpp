#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rdp_polyline_simplify_d66;
    validate_problem_size(1);
    const std::vector<Point2d> line = {{0.0, 0.0}, {1.0, 1.0}, {2.0, 2.0}, {3.0, 3.0}};
const RdpResult flattened = rdp_simplify(line, 0.01);
assert(flattened.points.size() == 2);
assert(flattened.removed == 2);
assert(flattened.points.front().x == 0.0 && flattened.points.back().x == 3.0);
const std::vector<Point2d> spike = {{0.0, 0.0}, {1.0, 0.5}, {2.0, 0.0}};
assert(rdp_simplify(spike, 0.1).points.size() == 3);
assert(rdp_simplify(spike, 0.6).points.size() == 2);
const std::vector<Point2d> duplicate = {{0.0, 0.0}, {0.0, 0.0}, {1.0, 0.0}};
assert(rdp_simplify(duplicate, 0.0).points.size() == 2);
assert(rdp_simplify({}, 1.0).points.empty());
assert(rdp_simplify({{1.0, 2.0}}, 1.0).points.size() == 1);
const RdpResult trimmed = rdp_simplify(spike, 0.1);
assert(rdp_max_deviation(spike, trimmed.points) <= 0.1 + 1e-12);
bool threw_tolerance = false;
try {
    rdp_simplify(spike, -1.0);
} catch (const std::invalid_argument&) {
    threw_tolerance = true;
}
assert(threw_tolerance);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
