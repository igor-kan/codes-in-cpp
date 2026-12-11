#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_max_product_subarray_d69;
    validate_problem_size(1);
    assert(max_product_subarray({2, 3, -2, 4}).best == 6);
assert(max_product_subarray({-2, 0, -1}).best == 0);
assert(max_product_subarray({-2, 3, -4}).best == 24);
assert(max_product_subarray({0, 2}).best == 2);
assert(max_product_subarray({-1}).best == -1);
assert(max_product_subarray({}).best == 0);
assert(max_product_subarray_bruteforce({2, 3, -2, 4}) == 6);
assert(max_product_subarray_bruteforce({-2, 3, -4}) == 24);
assert(max_product_subarray({2, -5, -2, -4, 3}).best == 24);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
