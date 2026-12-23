#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_matrix_diagonal_traverse_d73;
    validate_problem_size(1);
    std::vector<std::vector<long long>> m3 = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
DiagonalReport r3 = matrix_diagonal_order(m3);
assert(r3.valid && r3.rows == 3U && r3.cols == 3U && r3.order.size() == 9U);
std::vector<long long> expected3 = {1, 2, 4, 7, 5, 3, 6, 8, 9};
assert(r3.order == expected3);
DiagonalReport ref3 = matrix_diagonal_order_reference(m3);
assert(ref3.valid && ref3.order == expected3);
assert(matrix_diagonal_order({{1, 2, 3}}).order == std::vector<long long>({1, 2, 3}));
assert(matrix_diagonal_order({{1}, {2}, {3}}).order == std::vector<long long>({1, 2, 3}));
DiagonalReport r2 = matrix_diagonal_order({{1, 2}, {3, 4}});
assert(r2.valid && r2.order == std::vector<long long>({1, 2, 3, 4}));
assert(!matrix_diagonal_order({}).valid);
assert(!matrix_diagonal_order({{}}).valid);
assert(!matrix_diagonal_order({{1, 2}, {3}}).valid);
assert(!matrix_diagonal_order_reference({{1, 2}, {3}}).valid);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
