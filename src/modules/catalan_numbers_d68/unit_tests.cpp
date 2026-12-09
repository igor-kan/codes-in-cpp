#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_catalan_numbers_d68;
    validate_problem_size(1);
    const CatalanTable small = catalan_up_to(5);
assert(small.values.size() == 6);
assert(small.values[0] == 1 && small.values[1] == 1);
assert(small.values[2] == 2 && small.values[3] == 5);
assert(small.values[4] == 14 && small.values[5] == 42);
assert(catalan_binom(0) == 1);
assert(catalan_binom(5) == 42);
assert(catalan_binom(10) == 16796);
assert(catalan_up_to(0).values.size() == 1);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
