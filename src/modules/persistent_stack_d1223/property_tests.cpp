#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_persistent_stack_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    PersistentStack ps;
    int cur = 0;
    for (int i = 1; i <= 20; ++i) cur = ps.push(cur, i * 10);
    assert(ps.kth_from_top(cur, 0) == 200 && ps.kth_from_top(cur, 19) == 10);
    return 0;
}
