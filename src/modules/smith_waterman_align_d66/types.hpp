#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_smith_waterman_align_d66 {
struct LocalAlignment {
    int score;
    std::string first;
    std::string second;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "smith_waterman_align_d66";
    int version = 1;
};
} // namespace codes_smith_waterman_align_d66
