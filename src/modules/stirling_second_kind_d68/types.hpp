#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_stirling_second_kind_d68 {
struct StirlingRow {
    std::vector<long long> values;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "stirling_second_kind_d68";
    int version = 1;
};
} // namespace codes_stirling_second_kind_d68
