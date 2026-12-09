#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hanoi_tower_d68;
    validate_problem_size(1);
    const HanoiStats three = hanoi_solve(3, 0, 2, 1);
assert(three.moves == 7);
assert(three.steps.size() == 7);
assert(three.steps.front().first == 0 && three.steps.front().second == 2);
assert(three.steps.back().first == 0 && three.steps.back().second == 2);
assert(hanoi_min_moves(0) == 0);
assert(hanoi_min_moves(1) == 1);
assert(hanoi_min_moves(4) == 15);
assert(hanoi_solve(0, 0, 2, 1).steps.empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
