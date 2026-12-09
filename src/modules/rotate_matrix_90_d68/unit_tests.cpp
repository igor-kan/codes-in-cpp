#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rotate_matrix_90_d68;
    validate_problem_size(1);
    Matrix square;
square.cells = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
const Matrix turned = rotate_clockwise(square);
assert(turned.cells.size() == 3);
assert(turned.cells[0][0] == 7 && turned.cells[0][1] == 4 && turned.cells[0][2] == 1);
assert(turned.cells[2][0] == 9 && turned.cells[2][2] == 3);
const Matrix back = rotate_counterclockwise(turned);
for (std::size_t r = 0; r < square.cells.size(); ++r) {
    for (std::size_t c = 0; c < square.cells[r].size(); ++c) {
        assert(back.cells[r][c] == square.cells[r][c]);
    }
}
Matrix empty;
assert(rotate_clockwise(empty).cells.empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
