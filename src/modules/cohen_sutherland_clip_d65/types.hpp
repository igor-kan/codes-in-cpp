#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_cohen_sutherland_clip_d65 {
struct ClipRect {
    double xmin;
    double xmax;
    double ymin;
    double ymax;
};

struct ClipSegment {
    double x0;
    double y0;
    double x1;
    double y1;
    bool visible;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "cohen_sutherland_clip_d65";
    int version = 1;
};
} // namespace codes_cohen_sutherland_clip_d65
