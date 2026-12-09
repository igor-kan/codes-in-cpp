#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_balanced_parentheses_d68 {
struct ParenScan {
    bool balanced;
    int max_depth;
    int first_bad;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "balanced_parentheses_d68";
    int version = 1;
};
} // namespace codes_balanced_parentheses_d68
