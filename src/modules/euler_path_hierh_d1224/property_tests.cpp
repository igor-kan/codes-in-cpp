#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_euler_path_hierh_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    auto bad = hierholzer_trail(3, {{0,1},{0,2}});
    assert(bad.empty());
    return 0;
}
