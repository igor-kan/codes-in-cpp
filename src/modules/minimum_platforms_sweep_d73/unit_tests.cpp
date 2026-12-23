#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_minimum_platforms_sweep_d73;
    validate_problem_size(1);
    PlatformReport r1 = minimum_platforms({{900, 910}, {940, 1200}, {950, 1120}, {1100, 1130}});
assert(r1.valid && r1.platforms == 3 && r1.intervals == 4U);
assert(minimum_platforms_bruteforce({{900, 910}, {940, 1200}, {950, 1120}, {1100, 1130}}) == 3);
assert(minimum_platforms({{100, 200}, {200, 300}}).platforms == 1);
assert(minimum_platforms({{0, 10}, {1, 2}}).platforms == 2);
PlatformReport empty = minimum_platforms({});
assert(empty.valid && empty.platforms == 0 && empty.intervals == 0U);
assert(minimum_platforms({{5, 5}}).platforms == 0);
assert(minimum_platforms({{0, 1}, {0, 1}, {0, 1}}).platforms == 3);
PlatformReport bad = minimum_platforms({{10, 5}});
assert(!bad.valid && bad.platforms == 0);
assert(minimum_platforms_bruteforce({{10, 5}}) == -1);
assert(minimum_platforms_bruteforce({{5, 5}}) == 0);
assert(minimum_platforms({{1, 4}, {2, 5}, {4, 8}}).platforms == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
