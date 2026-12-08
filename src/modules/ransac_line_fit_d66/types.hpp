#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_ransac_line_fit_d66 {
struct LineModel {
    double slope;
    double intercept;
    bool valid;
};

struct RansacResult {
    LineModel model;
    int inliers;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "ransac_line_fit_d66";
    int version = 1;
};
} // namespace codes_ransac_line_fit_d66
