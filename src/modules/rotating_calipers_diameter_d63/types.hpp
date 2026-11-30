#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_rotating_calipers_diameter_d63 {
struct Point2 {
    double x;
    double y;
};

struct CaliperResult {
    double diameter;
    int index_a;
    int index_b;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "rotating_calipers_diameter_d63";
    int version = 1;
};
} // namespace codes_rotating_calipers_diameter_d63
