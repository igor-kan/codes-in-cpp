#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_gap_buffer_d62 {
struct GapWindow {
    std::size_t start;
    std::size_t end;
    std::size_t visible;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "gap_buffer_d62";
    int version = 1;
};
} // namespace codes_gap_buffer_d62
