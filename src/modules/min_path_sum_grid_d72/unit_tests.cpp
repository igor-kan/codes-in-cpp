#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_min_path_sum_grid_d72;
    validate_problem_size(1);
    PathSumReport r = min_path_sum_grid({{1, 3, 1}, {1, 5, 1}, {4, 2, 1}});
assert(r.ok && r.cost == 7 && r.rows == 3U && r.cols == 3U);
assert(min_path_sum_grid_reference({{1, 3, 1}, {1, 5, 1}, {4, 2, 1}}).cost == 7);
assert(min_path_sum_grid({{-1, 2, 3}, {-4, 5, 6}}).cost == 6);
assert(min_path_sum_grid({{5}}).cost == 5);
assert(min_path_sum_grid({{1, 2, 3}}).cost == 6);
assert(min_path_sum_grid({{1}, {2}, {3}}).cost == 6);
PathSumReport empty = min_path_sum_grid({});
assert(!empty.ok && empty.rows == 0U && empty.cols == 0U);
assert(!min_path_sum_grid({{1, 2}, {3}}).ok);
PathSumReport neg = min_path_sum_grid({{-5, -2}, {-1, -7}});
assert(neg.ok && neg.cost == -14);
assert(min_path_sum_grid_reference({{-5, -2}, {-1, -7}}).cost == -14);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
