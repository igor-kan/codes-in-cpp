#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_floyd_cycle_brent_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto ci = brent_cycle_find(1, 3, 53);
    assert(ci.lambda >= 1 && ci.mu < 53);
    return 0;
}
