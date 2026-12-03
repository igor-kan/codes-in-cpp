#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kitamasa_linear_recurrence_d65;
    validate_problem_size(1);
    LinearRecurrence fib;
fib.coefficients = {1, 1};
fib.initial = {0, 1};
fib.modulus = 1000000007LL;
for (int n = 0; n <= 30; ++n) {
    assert(linear_recurrence_nth(fib, static_cast<unsigned long long>(n)) ==
           linear_recurrence_iterate(fib, static_cast<unsigned long long>(n)));
}
assert(linear_recurrence_nth(fib, 50) == 12586269025LL % 1000000007LL);
LinearRecurrence tribonacci;
tribonacci.coefficients = {1, 1, 1};
tribonacci.initial = {0, 0, 1};
tribonacci.modulus = 1000000007LL;
for (int n = 0; n <= 25; ++n) {
    assert(linear_recurrence_nth(tribonacci, static_cast<unsigned long long>(n)) ==
           linear_recurrence_iterate(tribonacci, static_cast<unsigned long long>(n)));
}
LinearRecurrence geometric;
geometric.coefficients = {2};
geometric.initial = {1};
geometric.modulus = 1000000007LL;
assert(linear_recurrence_nth(geometric, 0) == 1);
assert(linear_recurrence_nth(geometric, 10) == 1024);
assert(linear_recurrence_iterate(geometric, 10) == 1024);
LinearRecurrence constant;
constant.coefficients = {1};
constant.initial = {7};
constant.modulus = 1000000007LL;
assert(linear_recurrence_nth(constant, 100) == 7);
LinearRecurrence none;
none.modulus = 1000000007LL;
assert(linear_recurrence_nth(none, 5) == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
