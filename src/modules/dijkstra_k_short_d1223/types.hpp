#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_dijkstra_k_short_d1223 {
struct KWalkEdge {
    int u;
    int v;
    std::int64_t w;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "dijkstra_k_short_d1223";
    int version = 1;
};
} // namespace codes_dijkstra_k_short_d1223
