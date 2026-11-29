#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rectangle_union_area_d62;
    validate_problem_size(1);
    assert(union_area({AxisRect{0, 0, 4, 3}}) == 12);
    assert(total_area({AxisRect{0, 0, 4, 3}}) == 12);
    std::vector<AxisRect> overlap = {{0, 0, 4, 3}, {2, 1, 6, 5}};
    assert(union_area(overlap) == 24);
    assert(total_area(overlap) == 28);
    assert(rectangles_overlap(overlap[0], overlap[1]));
    std::vector<AxisRect> apart = {{0, 0, 2, 2}, {5, 5, 7, 6}};
    assert(union_area(apart) == 6);
    assert(!rectangles_overlap(apart[0], apart[1]));
    std::vector<AxisRect> nested = {{0, 0, 10, 10}, {1, 1, 2, 2}};
    assert(union_area(nested) == 100);
    std::vector<AxisRect> dup = {{0, 0, 4, 3}, {0, 0, 4, 3}};
    assert(union_area(dup) == 12);
    assert(union_area({}) == 0);
    std::vector<AxisRect> degenerate = {{3, 3, 3, 9}, {1, 1, 1, 1}};
    assert(union_area(degenerate) == 0);
    std::vector<AxisRect> negative = {{-5, -4, -1, -1}};
    assert(union_area(negative) == 12);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
