#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_monotone_chain_hull_d64;
    validate_problem_size(1);
    std::vector<Point64> square = {{0, 0}, {2, 0}, {2, 2}, {0, 2}, {1, 1}, {2, 0}};
std::vector<Point64> hull = convex_hull(square);
assert(hull.size() == 4);
assert(polygon_area2(hull) == 8);
std::vector<Point64> line = {{0, 0}, {1, 1}, {2, 2}, {3, 3}};
std::vector<Point64> flat = convex_hull(line);
assert(flat.size() == 2);
assert(polygon_area2(flat) == 0);
std::vector<Point64> triangle = {{0, 0}, {4, 0}, {0, 3}, {1, 1}};
std::vector<Point64> tri = convex_hull(triangle);
assert(tri.size() == 3);
assert(polygon_area2(tri) == 12);
assert(convex_hull(std::vector<Point64>{}).empty());
assert(convex_hull(std::vector<Point64>{{7, 7}}).size() == 1);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
