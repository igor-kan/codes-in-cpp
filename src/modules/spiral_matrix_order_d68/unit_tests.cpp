#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_spiral_matrix_order_d68;
    validate_problem_size(1);
    std::vector<std::vector<int>> grid = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
const SpiralResult spiral = spiral_order(grid);
assert(spiral.order.size() == 9);
assert(spiral.order[0] == 1 && spiral.order[1] == 2);
assert(spiral.order[2] == 3 && spiral.order[3] == 6);
assert(spiral.order[4] == 9 && spiral.order[8] == 5);
assert(row_major(grid).size() == 9);
assert(spiral_order({{}}).order.empty());
std::vector<std::vector<int>> single = {{42}};
assert(spiral_order(single).order.size() == 1 && spiral_order(single).order[0] == 42);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
