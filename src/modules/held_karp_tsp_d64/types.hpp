#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_held_karp_tsp_d64 {
struct TspResult {
    std::int64_t cost;
    std::vector<int> tour;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "held_karp_tsp_d64";
    int version = 1;
};
} // namespace codes_held_karp_tsp_d64
