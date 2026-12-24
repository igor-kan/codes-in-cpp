#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dsu_potential_d1224;
    validate_problem_size(1);
    PotentialDsu d(4);
    assert(d.relate(0, 1, 5));
    assert(d.relate(1, 2, 3));
    assert(!d.relate(0, 2, 9));
    std::int64_t diff = 0;
    assert(d.query(0, 2, diff) && diff == 8);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
