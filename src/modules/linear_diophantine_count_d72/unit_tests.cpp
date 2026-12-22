#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_linear_diophantine_count_d72;
    validate_problem_size(1);
    DiophantineReport r = count_diophantine_nonnegative(3, 5, 15);
assert(r.solvable && r.gcd == 1LL && r.solutions == 2LL);
assert(count_diophantine_bruteforce(3, 5, 15) == 2LL);
DiophantineReport bad = count_diophantine_nonnegative(2, 4, 5);
assert(!bad.solvable && bad.gcd == 2LL && bad.solutions == 0LL);
DiophantineReport even = count_diophantine_nonnegative(2, 4, 8);
assert(even.solvable && even.gcd == 2LL && even.solutions == 3LL);
DiophantineReport one = count_diophantine_nonnegative(4, 6, 14);
assert(one.solvable && one.gcd == 2LL && one.solutions == 1LL);
DiophantineReport zero = count_diophantine_nonnegative(5, 7, 0);
assert(zero.solvable && zero.solutions == 1LL);
DiophantineReport invalid = count_diophantine_nonnegative(0, 3, 4);
assert(!invalid.solvable && invalid.solutions == 0LL);
assert(count_diophantine_bruteforce(2, 4, 8) == 3LL);
assert(count_diophantine_bruteforce(4, 6, 14) == 1LL);
assert(count_diophantine_bruteforce(5, 7, 0) == 1LL);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
