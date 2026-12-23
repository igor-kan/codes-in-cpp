#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hungarian_assign_d1223;
    validate_problem_size(1);
    auto r = hungarian_min_cost({{9, 2, 7}, {6, 4, 3}, {5, 8, 1}});
    assert(r.min_cost == 9);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
