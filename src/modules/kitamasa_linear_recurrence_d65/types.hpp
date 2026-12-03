#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_kitamasa_linear_recurrence_d65 {
struct LinearRecurrence {
    std::vector<long long> coefficients;
    std::vector<long long> initial;
    long long modulus;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "kitamasa_linear_recurrence_d65";
    int version = 1;
};
} // namespace codes_kitamasa_linear_recurrence_d65
