#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hanoi_tower_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (int disks = 0; disks <= 12; ++disks) {
    const HanoiStats solved = hanoi_solve(disks, 0, 2, 1);
    assert(solved.moves == hanoi_min_moves(disks));
    assert(solved.steps.size() == static_cast<std::size_t>(solved.moves));
    for (const auto& move : solved.steps) {
        assert(move.first >= 0 && move.first <= 2);
        assert(move.second >= 0 && move.second <= 2);
        assert(move.first != move.second);
    }
}
    return 0;
}
