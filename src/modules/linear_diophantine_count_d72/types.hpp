#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_linear_diophantine_count_d72 {
struct DiophantineReport {
    long long solutions;
    long long gcd;
    bool solvable;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "linear_diophantine_count_d72";
    int version = 1;
};
} // namespace codes_linear_diophantine_count_d72
