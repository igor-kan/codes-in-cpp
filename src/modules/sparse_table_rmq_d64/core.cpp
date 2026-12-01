#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_sparse_table_rmq_d64 {

SparseTable::SparseTable(const std::vector<std::int64_t>& values)
    : values_(values), log_(values.size() + 1, 0) {
    const int n = static_cast<int>(values_.size());
    for (int i = 2; i <= n; ++i) {
        log_[static_cast<std::size_t>(i)] =
            log_[static_cast<std::size_t>(i / 2)] + 1;
    }
    int levels = 1;
    while ((1 << levels) <= n) {
        ++levels;
    }
    table_.assign(static_cast<std::size_t>(levels),
                  std::vector<std::int64_t>(values_.size(), 0));
    if (!values_.empty()) {
        table_[0] = values_;
    }
    for (int k = 1; k < levels; ++k) {
        const int half = 1 << (k - 1);
        for (int i = 0; i + (1 << k) <= n; ++i) {
            table_[static_cast<std::size_t>(k)][static_cast<std::size_t>(i)] =
                std::min(table_[static_cast<std::size_t>(k - 1)][static_cast<std::size_t>(i)],
                         table_[static_cast<std::size_t>(k - 1)]
                               [static_cast<std::size_t>(i + half)]);
        }
    }
}

std::int64_t SparseTable::range_min(int left, int right) const {
    if (values_.empty() || left < 0 || right >= static_cast<int>(values_.size()) ||
        left > right) {
        throw std::out_of_range("sparse_table: range is outside the array");
    }
    const int length = right - left + 1;
    const int level = log_[static_cast<std::size_t>(length)];
    const int span = 1 << level;
    return std::min(table_[static_cast<std::size_t>(level)][static_cast<std::size_t>(left)],
                    table_[static_cast<std::size_t>(level)]
                          [static_cast<std::size_t>(right - span + 1)]);
}

std::size_t SparseTable::size() const {
    return values_.size();
}

std::int64_t sparse_table_brute_min(const std::vector<std::int64_t>& values,
                                    int left, int right) {
    std::int64_t best = values[static_cast<std::size_t>(left)];
    for (int i = left + 1; i <= right; ++i) {
        if (values[static_cast<std::size_t>(i)] < best) {
            best = values[static_cast<std::size_t>(i)];
        }
    }
    return best;
}

} // namespace codes_sparse_table_rmq_d64
