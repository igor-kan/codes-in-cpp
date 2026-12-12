#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_circular_max_subarray_d70;
    validate_problem_size(1);
    assert(circular_max_subarray({5, -3, 5}).best == 10);
assert(circular_max_subarray({1, -2, 3, -2}).best == 3);
assert(circular_max_subarray({-3, -2, -5}).best == -2);
assert(circular_max_subarray({2, -1, 2}).best == 4);
assert(circular_max_subarray({8, -1, 3, 4}).best == 15);
assert(circular_max_subarray({1}).best == 1);
assert(circular_max_subarray({-1}).best == -1);
assert(circular_max_subarray({0}).best == 0);
assert(circular_max_subarray({}).best == 0);
assert(circular_max_subarray({3, 3, 3}).best == 9);
assert(circular_max_subarray_bruteforce({5, -3, 5}) == 10);
assert(circular_max_subarray_bruteforce({2, -1, 2}) == 4);
assert(circular_max_subarray_bruteforce({-3, -2, -5}) == -2);
assert(circular_max_subarray({1, 2, 3, 4}).length == 4U);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
