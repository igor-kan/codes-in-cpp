#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_pal_count_manacher_d1224 {
struct PalCount {
    std::int64_t odd_total;
    std::int64_t even_total;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "pal_count_manacher_d1224";
    int version = 1;
};
} // namespace codes_pal_count_manacher_d1224
