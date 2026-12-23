#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_biconnected_block_d1223 {
struct UndirEdge {
    int u;
    int v;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "biconnected_block_d1223";
    int version = 1;
};
} // namespace codes_biconnected_block_d1223
