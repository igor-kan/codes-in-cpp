#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_binary_gcd_stein_d68;
    validate_problem_size(1);
    assert(binary_gcd_stein(48, 18).gcd == 6);
assert(binary_gcd_stein(1071, 462).gcd == 21);
assert(binary_gcd_stein(0, 9).gcd == 9);
assert(binary_gcd_stein(9, 0).gcd == 9);
assert(binary_gcd_stein(0, 0).gcd == 0);
assert(binary_gcd_stein(-24, 36).gcd == 12);
assert(naive_gcd(1071, 462) == 21);
assert(binary_gcd_stein(17, 13).gcd == 1);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
