#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dsu_potential_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    PotentialDsu d(3);
    assert(d.relate(0, 1, 10) && d.relate(1, 2, -4));
    std::int64_t out = 0;
    assert(d.query(2, 0, out) && out == -6);
    return 0;
}
