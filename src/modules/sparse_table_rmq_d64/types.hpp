#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_sparse_table_rmq_d64 {
class SparseTable {
public:
    explicit SparseTable(const std::vector<std::int64_t>& values);
    std::int64_t range_min(int left, int right) const;
    std::size_t size() const;
private:
    std::vector<std::int64_t> values_;
    std::vector<std::vector<std::int64_t>> table_;
    std::vector<int> log_;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "sparse_table_rmq_d64";
    int version = 1;
};
} // namespace codes_sparse_table_rmq_d64
