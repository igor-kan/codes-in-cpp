#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_evaluate_rpn_d71 {
struct RpnReport {
    long long value;
    bool ok;
    std::size_t tokens;
    std::size_t max_depth;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "evaluate_rpn_d71";
    int version = 1;
};
} // namespace codes_evaluate_rpn_d71
