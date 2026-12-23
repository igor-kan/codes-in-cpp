#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_biconnected_block_d1223;
    validate_problem_size(1);
    auto r = two_edge_components(6, {{0,1},{1,2},{2,0},{1,3},{3,4},{4,5},{5,3}});
    assert(r.count == 2 && r.comp[0] == r.comp[2] && r.comp[3] == r.comp[5] && r.comp[0] != r.comp[3]);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
