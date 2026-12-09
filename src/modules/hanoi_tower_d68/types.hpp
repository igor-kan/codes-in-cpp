#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_hanoi_tower_d68 {
struct HanoiStats {
    long long moves;
    std::vector<std::pair<int, int>> steps;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "hanoi_tower_d68";
    int version = 1;
};
} // namespace codes_hanoi_tower_d68
