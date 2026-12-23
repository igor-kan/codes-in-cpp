#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_persistent_stack_d1223 {

PersistentStack::PersistentStack() : val_(1, 0), depth_(1, 0), up_(1, std::vector<int>(16, 0)) {}
int PersistentStack::push(int version, std::int64_t x) {
    int id = static_cast<int>(val_.size());
    val_.push_back(x);
    depth_.push_back(depth_[version] + 1);
    std::vector<int> jumps(16, 0);
    jumps[0] = version;
    for (int k = 1; k < 16; ++k) jumps[k] = up_[jumps[k - 1]][k - 1];
    up_.push_back(std::move(jumps));
    return id;
}
int PersistentStack::pop(int version) { return up_[version][0]; }
std::int64_t PersistentStack::top(int version) const { return val_[version]; }
std::int64_t PersistentStack::kth_from_top(int version, int k) const {
    int cur = version;
    for (int b = 0; b < 16; ++b) if ((k >> b) & 1) cur = up_[cur][b];
    return val_[cur];
}

} // namespace codes_persistent_stack_d1223
