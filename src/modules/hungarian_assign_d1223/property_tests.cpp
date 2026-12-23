#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hungarian_assign_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto r = hungarian_min_cost({{1, 100}, {100, 1}});
    assert(r.min_cost == 2 && r.col_for_row[0] == 0 && r.col_for_row[1] == 1);
    return 0;
}
