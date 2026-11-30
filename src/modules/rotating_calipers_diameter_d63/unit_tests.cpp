#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rotating_calipers_diameter_d63;
    validate_problem_size(1);
    std::vector<Point2> square = {{0.0, 0.0}, {1.0, 0.0}, {1.0, 1.0}, {0.0, 1.0}};
    assert(is_convex_ccw(square));
    CaliperResult square_result = rotating_calipers(square);
    assert(std::fabs(square_result.diameter - std::sqrt(2.0)) < 1e-9);
    assert(square_result.index_a != square_result.index_b);
    assert(std::fabs(polygon_diameter_bruteforce(square) - std::sqrt(2.0)) < 1e-9);
    std::vector<Point2> triangle = {{0.0, 0.0}, {4.0, 0.0}, {0.0, 3.0}};
    CaliperResult tri_result = rotating_calipers(triangle);
    assert(std::fabs(tri_result.diameter - 5.0) < 1e-9);
    assert(std::fabs(tri_result.diameter -
                     polygon_diameter_bruteforce(triangle)) < 1e-9);
    const double h = std::sqrt(3.0) / 2.0;
    std::vector<Point2> hexagon = {
        {1.0, 0.0}, {0.5, h}, {-0.5, h}, {-1.0, 0.0},
        {-0.5, -h}, {0.5, -h}};
    assert(is_convex_ccw(hexagon));
    CaliperResult hex_result = rotating_calipers(hexagon);
    assert(std::fabs(hex_result.diameter - 2.0) < 1e-9);
    CaliperResult one = rotating_calipers({{2.0, 3.0}});
    assert(one.diameter == 0.0);
    CaliperResult two = rotating_calipers({{0.0, 0.0}, {3.0, 4.0}});
    assert(std::fabs(two.diameter - 5.0) < 1e-9);
    assert(!is_convex_ccw({{0.0, 0.0}, {1.0, 0.0}, {0.0, 1.0}, {1.0, 1.0}}));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
