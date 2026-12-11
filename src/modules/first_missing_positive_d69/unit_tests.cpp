#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_first_missing_positive_d69;
    validate_problem_size(1);
    assert(first_missing_positive({1, 2, 0}).value == 3);
assert(first_missing_positive({3, 4, -1, 1}).value == 2);
assert(first_missing_positive({7, 8, 9, 11, 12}).value == 1);
assert(first_missing_positive({1}).value == 2);
assert(first_missing_positive({}).value == 1);
assert(first_missing_positive({1, 1}).value == 2);
assert(first_missing_positive({2, 1}).value == 3);
assert(first_missing_positive_bruteforce({3, 4, -1, 1}) == 2);
assert(first_missing_positive_bruteforce({1, 2, 0}) == 3);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
