#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_hilbert_curve_index_d63 {
struct HilbertPoint {
    std::uint32_t x;
    std::uint32_t y;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "hilbert_curve_index_d63";
    int version = 1;
};
} // namespace codes_hilbert_curve_index_d63
