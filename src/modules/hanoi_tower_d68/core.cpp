#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_hanoi_tower_d68 {

static void hanoi_rec(int disks, int from, int to, int via,
                      std::vector<std::pair<int, int>>& out) {
    if (disks == 0) return;
    hanoi_rec(disks - 1, from, via, to, out);
    out.push_back({from, to});
    hanoi_rec(disks - 1, via, to, from, out);
}

HanoiStats hanoi_solve(int disks, int from, int to, int via) {
    if (disks < 0) {
        throw std::invalid_argument("hanoi: disk count must be nonnegative");
    }
    std::vector<std::pair<int, int>> out;
    hanoi_rec(disks, from, to, via, out);
    const long long total = static_cast<long long>(out.size());
    return {total, out};
}

long long hanoi_min_moves(int disks) {
    if (disks < 0 || disks > 62) {
        throw std::invalid_argument("hanoi: disk count out of range");
    }
    return (1LL << disks) - 1;
}

} // namespace codes_hanoi_tower_d68
