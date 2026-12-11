#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_first_missing_positive_d69 {
struct MissingPositiveReport {
    long long value;
    std::size_t length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "first_missing_positive_d69";
    int version = 1;
};
} // namespace codes_first_missing_positive_d69
