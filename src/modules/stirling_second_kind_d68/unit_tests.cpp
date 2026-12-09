#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_stirling_second_kind_d68;
    validate_problem_size(1);
    const StirlingRow row4 = stirling_second_row(4);
assert(row4.values.size() == 5);
assert(row4.values[0] == 0);
assert(row4.values[1] == 1 && row4.values[2] == 7);
assert(row4.values[3] == 6 && row4.values[4] == 1);
assert(stirling_second_direct(4, 2) == 7);
assert(stirling_second_direct(5, 3) == 25);
assert(stirling_second_row(0).values[0] == 1);
assert(stirling_second_direct(3, 5) == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
