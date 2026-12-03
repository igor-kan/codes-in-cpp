#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_merge_sort_tree_count_d65 {

MergeSortTree build_merge_sort_tree(const std::vector<int>& values) {
    MergeSortTree result;
    result.length = static_cast<int>(values.size());
    result.size = 1;
    while (result.size < result.length) result.size <<= 1;
    result.tree.assign(static_cast<std::size_t>(result.size) * 2,
                       std::vector<int>{});
    for (int i = 0; i < result.length; ++i) {
        result.tree[static_cast<std::size_t>(result.size + i)].push_back(
            values[static_cast<std::size_t>(i)]);
    }
    for (int node = result.size - 1; node >= 1; --node) {
        const std::vector<int>& left_child =
            result.tree[static_cast<std::size_t>(node) * 2];
        const std::vector<int>& right_child =
            result.tree[static_cast<std::size_t>(node) * 2 + 1];
        std::vector<int> merged;
        merged.reserve(left_child.size() + right_child.size());
        std::size_t i = 0;
        std::size_t j = 0;
        while (i < left_child.size() && j < right_child.size()) {
            if (left_child[i] <= right_child[j]) {
                merged.push_back(left_child[i]);
                ++i;
            } else {
                merged.push_back(right_child[j]);
                ++j;
            }
        }
        while (i < left_child.size()) {
            merged.push_back(left_child[i]);
            ++i;
        }
        while (j < right_child.size()) {
            merged.push_back(right_child[j]);
            ++j;
        }
        result.tree[static_cast<std::size_t>(node)] = std::move(merged);
    }
    return result;
}

int merge_sort_tree_count(const MergeSortTree& tree, int left, int right, int threshold) {
    if (left < 0 || right < left || right > tree.length) {
        throw std::out_of_range("merge_sort_tree: query range outside array");
    }
    int total = 0;
    int lo = left + tree.size;
    int hi = right + tree.size;
    while (lo < hi) {
        if ((lo & 1) != 0) {
            const std::vector<int>& bucket = tree.tree[static_cast<std::size_t>(lo)];
            total += static_cast<int>(
                std::upper_bound(bucket.begin(), bucket.end(), threshold) - bucket.begin());
            ++lo;
        }
        if ((hi & 1) != 0) {
            --hi;
            const std::vector<int>& bucket = tree.tree[static_cast<std::size_t>(hi)];
            total += static_cast<int>(
                std::upper_bound(bucket.begin(), bucket.end(), threshold) - bucket.begin());
        }
        lo >>= 1;
        hi >>= 1;
    }
    return total;
}

} // namespace codes_merge_sort_tree_count_d65
