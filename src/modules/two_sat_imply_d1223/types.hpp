#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_two_sat_imply_d1223 {
struct SatClause {
    int a;
    bool neg_a;
    int b;
    bool neg_b;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "two_sat_imply_d1223";
    int version = 1;
};
} // namespace codes_two_sat_imply_d1223
