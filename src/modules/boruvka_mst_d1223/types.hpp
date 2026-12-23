#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_boruvka_mst_d1223 {
struct MstEdge {
    int u;
    int v;
    std::int64_t w;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "boruvka_mst_d1223";
    int version = 1;
};
} // namespace codes_boruvka_mst_d1223
