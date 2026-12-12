#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_word_break_segment_d70 {
struct WordBreakReport {
    bool breakable;
    std::size_t length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "word_break_segment_d70";
    int version = 1;
};
} // namespace codes_word_break_segment_d70
