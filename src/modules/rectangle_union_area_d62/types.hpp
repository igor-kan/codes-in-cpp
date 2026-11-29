#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_rectangle_union_area_d62 {
struct AxisRect {
    std::int64_t x1;
    std::int64_t y1;
    std::int64_t x2;
    std::int64_t y2;
};

struct SweepEvent {
    std::int64_t x;
    std::int64_t y1;
    std::int64_t y2;
    int delta;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "rectangle_union_area_d62";
    int version = 1;
};
} // namespace codes_rectangle_union_area_d62
