#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_last_stone_weight_d73;
    validate_problem_size(1);
    StoneReport r1 = last_stone_weight({2, 7, 4, 1, 8, 1});
assert(r1.valid && r1.remaining == 1LL && r1.count == 6U);
assert(last_stone_weight_reference({2, 7, 4, 1, 8, 1}) == 1LL);
assert(last_stone_weight({1}).remaining == 1LL);
StoneReport empty = last_stone_weight({});
assert(empty.valid && empty.remaining == 0LL && empty.count == 0U);
assert(last_stone_weight_reference({}) == 0LL);
assert(last_stone_weight({1, 1}).remaining == 0LL);
assert(last_stone_weight({3, 3, 3}).remaining == 3LL);
assert(last_stone_weight({10, 4, 7}).remaining == 1LL);
assert(last_stone_weight_reference({10, 4, 7}) == 1LL);
assert(last_stone_weight({5, 5, 5, 5}).remaining == 0LL);
StoneReport bad = last_stone_weight({-1, 2});
assert(!bad.valid && bad.remaining == 0LL);
assert(last_stone_weight_reference({-1, 2}) == -1LL);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
