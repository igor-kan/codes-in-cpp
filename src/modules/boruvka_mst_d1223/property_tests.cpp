#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_boruvka_mst_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    assert(boruvka_mst_weight(5, {{0,1,4},{1,2,4},{2,3,4},{3,4,4},{0,4,4}}) == 16);
    return 0;
}
