#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_catalan_numbers_d68 {
struct CatalanTable {
    std::vector<long long> values;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "catalan_numbers_d68";
    int version = 1;
};
} // namespace codes_catalan_numbers_d68
