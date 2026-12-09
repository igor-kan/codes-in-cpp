#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_isqrt_newton_d68 {
struct SqrtResult {
    long long root;
    bool exact;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "isqrt_newton_d68";
    int version = 1;
};
} // namespace codes_isqrt_newton_d68
