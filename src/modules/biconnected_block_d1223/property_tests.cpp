#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_biconnected_block_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto tree = two_edge_components(4, {{0,1},{1,2},{2,3}});
    assert(tree.count == 4);
    return 0;
}
