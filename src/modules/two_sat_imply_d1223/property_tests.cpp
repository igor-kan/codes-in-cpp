#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_two_sat_imply_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto bad = solve_2sat(1, {{0,false,0,false},{0,true,0,true}});
    assert(!bad.satisfiable);
    return 0;
}
