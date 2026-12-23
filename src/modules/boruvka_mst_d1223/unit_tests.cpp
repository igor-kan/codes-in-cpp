#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_boruvka_mst_d1223;
    validate_problem_size(1);
    assert(boruvka_mst_weight(4, {{0,1,1},{1,2,2},{2,3,3},{0,3,10},{0,2,5}}) == 6);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
