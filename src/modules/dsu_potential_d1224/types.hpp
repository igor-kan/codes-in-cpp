#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_dsu_potential_d1224 {
struct DiffEdge {
    int a;
    int b;
    std::int64_t diff;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "dsu_potential_d1224";
    int version = 1;
};
} // namespace codes_dsu_potential_d1224
