#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_lce_rolling_hash_d65;
    validate_problem_size(1);
    const RollingLce hasher = build_rolling_lce("banana");
assert(lce_query(hasher, 1, 3) == 3);
assert(lce_query(hasher, 2, 4) == 2);
assert(lce_query(hasher, 0, 0) == 6);
assert(lce_query(hasher, 0, 1) == 0);
assert(lce_query(hasher, 6, 6) == 0);
assert(lce_substring_equal(hasher, 1, 3, 3));
assert(!lce_substring_equal(hasher, 0, 2, 3));
assert(lce_substring_equal(hasher, 2, 2, 0));
assert(lce_range_hash(hasher, 1, 2) == lce_range_hash(hasher, 3, 2));
const RollingLce empty = build_rolling_lce("");
assert(lce_query(empty, 0, 0) == 0);
assert(lce_substring_equal(empty, 0, 0, 0));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
