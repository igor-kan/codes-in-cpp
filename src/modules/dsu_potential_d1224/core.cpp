#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_dsu_potential_d1224 {

PotentialDsu::PotentialDsu(int n) : par_(n), wt_(n, 0) {
    std::iota(par_.begin(), par_.end(), 0);
}
int PotentialDsu::find(int x) {
    if (par_[x] == x) return x;
    int r = find(par_[x]);
    wt_[x] += wt_[par_[x]];
    return par_[x] = r;
}
bool PotentialDsu::relate(int a, int b, std::int64_t diff) {
    int ra = find(a), rb = find(b);
    if (ra == rb) return (wt_[b] - wt_[a]) == diff;
    par_[rb] = ra;
    wt_[rb] = wt_[a] + diff - wt_[b];
    return true;
}
bool PotentialDsu::query(int a, int b, std::int64_t& out) {
    if (find(a) != find(b)) return false;
    out = wt_[b] - wt_[a];
    return true;
}

} // namespace codes_dsu_potential_d1224
