#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_egg_drop_min_trials_d72;
    validate_problem_size(1);
    EggDropReport r = egg_drop_min_trials(2, 100);
assert(r.trials == 14 && r.eggs == 2 && r.floors == 100);
assert(egg_drop_min_trials_reference(2, 100) == 14);
assert(egg_drop_min_trials(1, 10).trials == 10);
assert(egg_drop_min_trials(3, 7).trials == 3);
assert(egg_drop_min_trials(3, 14).trials == 4);
assert(egg_drop_min_trials(5, 31).trials == 5);
EggDropReport zero = egg_drop_min_trials(4, 0);
assert(zero.trials == 0 && zero.eggs == 4 && zero.floors == 0);
assert(egg_drop_min_trials(0, 5).trials == -1);
assert(egg_drop_min_trials_reference(0, 5) == -1);
assert(egg_drop_min_trials_reference(1, 10) == 10);
assert(egg_drop_min_trials_reference(3, 14) == 4);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
