#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_hungarian_assign_d1223 {
struct AssignResult {
    std::int64_t min_cost;
    std::vector<int> col_for_row;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "hungarian_assign_d1223";
    int version = 1;
};
} // namespace codes_hungarian_assign_d1223
