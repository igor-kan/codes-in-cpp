#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_rdp_polyline_simplify_d66 {
struct Point2d {
    double x;
    double y;
};

struct RdpResult {
    std::vector<Point2d> points;
    std::size_t removed;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "rdp_polyline_simplify_d66";
    int version = 1;
};
} // namespace codes_rdp_polyline_simplify_d66
