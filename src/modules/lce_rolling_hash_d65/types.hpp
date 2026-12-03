#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_lce_rolling_hash_d65 {
struct RollingLce {
    std::string text;
    std::uint64_t base;
    std::uint64_t mod;
    std::vector<std::uint64_t> prefix;
    std::vector<std::uint64_t> power;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "lce_rolling_hash_d65";
    int version = 1;
};
} // namespace codes_lce_rolling_hash_d65
