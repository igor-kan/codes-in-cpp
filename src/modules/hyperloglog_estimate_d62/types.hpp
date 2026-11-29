#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_hyperloglog_estimate_d62 {
struct HllStats {
    double estimate;
    int registers;
    int zeros;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "hyperloglog_estimate_d62";
    int version = 1;
};
} // namespace codes_hyperloglog_estimate_d62
