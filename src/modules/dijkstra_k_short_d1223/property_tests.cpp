#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dijkstra_k_short_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto ks = k_shortest_walks(3, 0, 2, 2, {{0,1,2},{1,2,3},{0,2,10}});
    assert(ks.size() == 2 && ks[0] <= ks[1] && ks[0] == 5 && ks[1] == 10);
    return 0;
}
