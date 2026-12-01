#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_monotone_chain_hull_d64 {
struct Point64 {
    std::int64_t x;
    std::int64_t y;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "monotone_chain_hull_d64";
    int version = 1;
};
} // namespace codes_monotone_chain_hull_d64
