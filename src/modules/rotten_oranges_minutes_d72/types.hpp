#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_rotten_oranges_minutes_d72 {
struct OrangeReport {
    int minutes;
    int fresh;
    int reached;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "rotten_oranges_minutes_d72";
    int version = 1;
};
} // namespace codes_rotten_oranges_minutes_d72
