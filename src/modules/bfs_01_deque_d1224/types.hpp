#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_bfs_01_deque_d1224 {
struct BinEdge {
    int u;
    int v;
    int w;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "bfs_01_deque_d1224";
    int version = 1;
};
} // namespace codes_bfs_01_deque_d1224
