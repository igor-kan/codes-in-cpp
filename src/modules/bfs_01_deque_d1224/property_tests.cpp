#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_bfs_01_deque_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto d = bfs_01_distances(4, 0, {{0,1,0},{1,2,0},{2,3,0}});
    assert(d[3] == 0);
    return 0;
}
