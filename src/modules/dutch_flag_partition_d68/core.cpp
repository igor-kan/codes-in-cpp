#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_dutch_flag_partition_d68 {

PartitionBounds dutch_flag_partition(std::vector<int>& values, int pivot) {
    int lt = 0;
    int i = 0;
    int gt = static_cast<int>(values.size()) - 1;
    while (i <= gt) {
        if (values[static_cast<std::size_t>(i)] < pivot) {
            std::swap(values[static_cast<std::size_t>(lt)],
                      values[static_cast<std::size_t>(i)]);
            ++lt;
            ++i;
        } else if (values[static_cast<std::size_t>(i)] > pivot) {
            std::swap(values[static_cast<std::size_t>(i)],
                      values[static_cast<std::size_t>(gt)]);
            --gt;
        } else {
            ++i;
        }
    }
    return {lt, gt};
}

bool is_partitioned_band(const std::vector<int>& values, int pivot, PartitionBounds bounds) {
    const int n = static_cast<int>(values.size());
    for (int i = 0; i < bounds.low; ++i) {
        if (values[static_cast<std::size_t>(i)] >= pivot) return false;
    }
    for (int i = bounds.low; i <= bounds.high && i < n; ++i) {
        if (values[static_cast<std::size_t>(i)] != pivot) return false;
    }
    for (int i = bounds.high + 1; i < n; ++i) {
        if (values[static_cast<std::size_t>(i)] <= pivot) return false;
    }
    return true;
}

} // namespace codes_dutch_flag_partition_d68
