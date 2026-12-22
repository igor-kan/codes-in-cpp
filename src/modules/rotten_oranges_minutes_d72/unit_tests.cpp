#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rotten_oranges_minutes_d72;
    validate_problem_size(1);
    OrangeReport r1 = rotten_oranges_minutes({{2, 1, 1}, {1, 1, 0}, {0, 1, 1}});
assert(r1.minutes == 4 && r1.fresh == 6 && r1.reached == 6);
OrangeReport s1 = rotten_oranges_simulate({{2, 1, 1}, {1, 1, 0}, {0, 1, 1}});
assert(s1.minutes == r1.minutes && s1.fresh == r1.fresh && s1.reached == r1.reached);
OrangeReport r2 = rotten_oranges_minutes({{2, 1}, {1, 1}, {0, 0}});
assert(r2.minutes == 2 && r2.fresh == 3 && r2.reached == 3);
OrangeReport r3 = rotten_oranges_minutes({{2, 0, 1}});
assert(r3.minutes == -1 && r3.fresh == 1 && r3.reached == 0);
OrangeReport r4 = rotten_oranges_minutes({{0, 0}});
assert(r4.minutes == 0 && r4.fresh == 0 && r4.reached == 0);
OrangeReport r5 = rotten_oranges_minutes({{1, 1}});
assert(r5.minutes == -1 && r5.fresh == 2 && r5.reached == 0);
OrangeReport r6 = rotten_oranges_minutes({});
assert(r6.minutes == 0 && r6.fresh == 0 && r6.reached == 0);
OrangeReport bad = rotten_oranges_minutes({{1, 2}, {3}});
assert(bad.minutes == -1);
assert(rotten_oranges_simulate({{1, 2}, {3}}).minutes == -1);
OrangeReport s5 = rotten_oranges_simulate({{1, 1}});
assert(s5.minutes == r5.minutes && s5.reached == r5.reached);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
