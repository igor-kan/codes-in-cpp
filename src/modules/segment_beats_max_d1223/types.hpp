#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_segment_beats_max_d1223 {
struct BeatsNode {
    std::int64_t sum;
    std::int64_t mx1;
    std::int64_t mx2;
    int cnt;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "segment_beats_max_d1223";
    int version = 1;
};
} // namespace codes_segment_beats_max_d1223
