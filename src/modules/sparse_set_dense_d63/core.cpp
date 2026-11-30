#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_sparse_set_dense_d63 {

SparseSet::SparseSet(int universe) {
    universe_ = universe > 0 ? universe : 0;
    sparse_.assign(static_cast<std::size_t>(universe_), -1);
    dense_.reserve(static_cast<std::size_t>(universe_));
}
bool SparseSet::insert(int value) {
    if (value < 0 || value >= universe_) return false;
    if (contains(value)) return false;
    const int position = static_cast<int>(dense_.size());
    sparse_[static_cast<std::size_t>(value)] = position;
    dense_.push_back(value);
    return true;
}
bool SparseSet::erase(int value) {
    if (!contains(value)) return false;
    const int position = sparse_[static_cast<std::size_t>(value)];
    const int last = dense_.back();
    dense_[static_cast<std::size_t>(position)] = last;
    sparse_[static_cast<std::size_t>(last)] = position;
    dense_.pop_back();
    sparse_[static_cast<std::size_t>(value)] = -1;
    return true;
}
bool SparseSet::contains(int value) const {
    if (value < 0 || value >= universe_) return false;
    const int position = sparse_[static_cast<std::size_t>(value)];
    if (position < 0 || position >= static_cast<int>(dense_.size())) return false;
    return dense_[static_cast<std::size_t>(position)] == value;
}
int SparseSet::size() const {
    return static_cast<int>(dense_.size());
}
bool SparseSet::empty() const {
    return dense_.empty();
}
int SparseSet::universe_size() const {
    return universe_;
}
void SparseSet::clear() {
    for (int value : dense_) {
        sparse_[static_cast<std::size_t>(value)] = -1;
    }
    dense_.clear();
}
std::vector<int> SparseSet::values() const {
    std::vector<int> out = dense_;
    std::sort(out.begin(), out.end());
    return out;
}
SparseSetStats SparseSet::stats() const {
    SparseSetStats stats;
    stats.size = static_cast<int>(dense_.size());
    stats.universe = universe_;
    stats.empty = dense_.empty();
    return stats;
}

} // namespace codes_sparse_set_dense_d63
