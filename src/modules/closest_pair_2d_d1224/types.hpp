#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_closest_pair_2d_d1224 {
struct Point2I {
    std::int64_t x;
    std::int64_t y;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "closest_pair_2d_d1224";
    int version = 1;
};
} // namespace codes_closest_pair_2d_d1224
