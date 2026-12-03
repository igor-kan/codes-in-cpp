#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_merge_sort_tree_count_d65 {
struct MergeSortTree {
    int size;
    int length;
    std::vector<std::vector<int>> tree;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "merge_sort_tree_count_d65";
    int version = 1;
};
} // namespace codes_merge_sort_tree_count_d65
