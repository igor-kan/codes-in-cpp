#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_sparse_set_dense_d63 {
struct SparseSetStats {
    int size;
    int universe;
    bool empty;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "sparse_set_dense_d63";
    int version = 1;
};
} // namespace codes_sparse_set_dense_d63
