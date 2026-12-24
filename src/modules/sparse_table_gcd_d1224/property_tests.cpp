#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sparse_table_gcd_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    SparseGcd sg({6, 12, 18, 30});
    assert(sg.query(0, 3) == 6 && sg.query(2, 3) == 6);
    return 0;
}
