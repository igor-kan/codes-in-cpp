#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_last_stone_weight_d73 {
struct StoneReport {
    long long remaining;
    std::size_t count;
    bool valid;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "last_stone_weight_d73";
    int version = 1;
};
} // namespace codes_last_stone_weight_d73
