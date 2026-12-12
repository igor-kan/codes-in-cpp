#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_min_palindrome_cut_d70 {
struct PalindromeCutReport {
    std::size_t cuts;
    std::size_t length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "min_palindrome_cut_d70";
    int version = 1;
};
} // namespace codes_min_palindrome_cut_d70
