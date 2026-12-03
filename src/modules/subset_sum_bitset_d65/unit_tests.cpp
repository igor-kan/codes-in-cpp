#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_subset_sum_bitset_d65;
    validate_problem_size(1);
    const std::vector<int> weights = {3, 34, 4, 12, 5, 2};
assert(subset_sum_possible(weights, 9));
assert(subset_sum_possible(weights, 26));
assert(!subset_sum_possible(weights, 30));
assert(subset_sum_possible(weights, 0));
assert(!subset_sum_possible(weights, -1));
assert(!subset_sum_possible({}, 5));
assert(subset_sum_possible({}, 0));
assert(subset_sum_possible({1, 1, 1}, 3));
assert(!subset_sum_possible({1, 1, 1}, 4));
assert(!subset_sum_possible({10, 2}, 3));
assert(subset_sum_possible({10, 2}, 2));
std::vector<char> reach = subset_sum_reachable(weights, 9);
assert(reach.size() == 10 && reach[0] == 1 && reach[9] == 1);
assert(subset_sum_reachable(weights, -3).empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
