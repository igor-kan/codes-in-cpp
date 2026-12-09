#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_digital_root_d68;
    validate_problem_size(1);
    assert(digital_root(0).root == 0);
assert(digital_root(5).root == 5);
const DigitRoot dr = digital_root(9875);
assert(dr.root == 2);
assert(dr.iterations == 3);
assert(digital_root(38).root == 2 && digital_root(38).iterations == 2);
assert(digital_root_closed(9875) == 2);
assert(digital_root_closed(0) == 0);
assert(digital_root(-9875).root == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
