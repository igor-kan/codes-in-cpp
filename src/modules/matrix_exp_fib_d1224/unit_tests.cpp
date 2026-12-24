#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_matrix_exp_fib_d1224;
    validate_problem_size(1);
    assert(fib_mod(10, 1000000007LL) == 55);
    assert(fib_mod(50, 1000000007LL) == 586268941LL);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
