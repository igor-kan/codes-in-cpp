#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_closest_pair_2d_d1224;
    validate_problem_size(1);
    assert(closest_pair_sq({{0,0},{3,4},{10,10},{1,1}}) == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
