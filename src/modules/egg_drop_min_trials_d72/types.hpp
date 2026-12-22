#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_egg_drop_min_trials_d72 {
struct EggDropReport {
    int eggs;
    int floors;
    int trials;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "egg_drop_min_trials_d72";
    int version = 1;
};
} // namespace codes_egg_drop_min_trials_d72
