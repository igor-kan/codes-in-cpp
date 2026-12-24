#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_floyd_cycle_brent_d1224 {
struct CycleInfo {
    std::uint64_t mu;
    std::uint64_t lambda;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "floyd_cycle_brent_d1224";
    int version = 1;
};
} // namespace codes_floyd_cycle_brent_d1224
