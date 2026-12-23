#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_two_sat_imply_d1223;
    validate_problem_size(1);
    auto r = solve_2sat(3, {{0,false,1,false},{0,true,2,false},{1,true,2,true}});
    assert(r.satisfiable);
    assert((r.assign[0] || r.assign[1]) && (!r.assign[0] || r.assign[2]) && (!r.assign[1] || !r.assign[2]));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
