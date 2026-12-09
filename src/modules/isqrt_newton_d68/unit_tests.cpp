#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_isqrt_newton_d68;
    validate_problem_size(1);
    assert(integer_sqrt(0).root == 0 && integer_sqrt(0).exact);
assert(integer_sqrt(1).root == 1 && integer_sqrt(1).exact);
assert(integer_sqrt(15).root == 3 && !integer_sqrt(15).exact);
assert(integer_sqrt(16).root == 4 && integer_sqrt(16).exact);
assert(integer_sqrt(1000000).root == 1000);
assert(sqrt_bruteforce(99) == 9);
bool threw_negative = false;
try {
    integer_sqrt(-1);
} catch (const std::invalid_argument&) {
    threw_negative = true;
}
assert(threw_negative);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
