#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_binary_gcd_stein_d68 {
struct GcdSteps {
    long long gcd;
    int steps;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "binary_gcd_stein_d68";
    int version = 1;
};
} // namespace codes_binary_gcd_stein_d68
