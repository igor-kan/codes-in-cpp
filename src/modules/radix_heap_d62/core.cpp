#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_radix_heap_d62 {

RadixHeap::RadixHeap() : buckets_(65) {}
int RadixHeap::bucket_index(std::int64_t last, std::int64_t key) {
    std::uint64_t diff = static_cast<std::uint64_t>(key ^ last);
    int idx = 0;
    while (diff > 0) {
        diff >>= 1;
        ++idx;
    }
    return idx;
}
void RadixHeap::push(std::int64_t key, int value) {
    if (key < last_) {
        throw std::invalid_argument("radix heap keys must be monotone non-decreasing");
    }
    const int idx = bucket_index(last_, key);
    buckets_[static_cast<std::size_t>(idx)].push_back(RadixEntry{key, value});
    size_ += 1;
}
void RadixHeap::rebalance() {
    std::size_t idx = 1;
    while (idx < buckets_.size() && buckets_[idx].empty()) ++idx;
    if (idx >= buckets_.size()) return;
    std::vector<RadixEntry> moved;
    moved.swap(buckets_[idx]);
    std::int64_t best = moved[0].key;
    for (const RadixEntry& e : moved) {
        if (e.key < best) best = e.key;
    }
    last_ = best;
    for (const RadixEntry& e : moved) {
        buckets_[static_cast<std::size_t>(bucket_index(last_, e.key))].push_back(e);
    }
}
std::pair<std::int64_t, int> RadixHeap::pop() {
    if (size_ == 0) {
        throw std::out_of_range("pop on empty radix heap");
    }
    if (buckets_[0].empty()) rebalance();
    const RadixEntry top = buckets_[0].back();
    buckets_[0].pop_back();
    last_ = top.key;
    size_ -= 1;
    return std::make_pair(top.key, top.value);
}
bool RadixHeap::empty() const {
    return size_ == 0;
}
int RadixHeap::size() const {
    return size_;
}
std::int64_t RadixHeap::last() const {
    return last_;
}

} // namespace codes_radix_heap_d62
