#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_product_except_self_d69 {
struct ProductReport {
    std::size_t length;
    long long checksum;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "product_except_self_d69";
    int version = 1;
};
} // namespace codes_product_except_self_d69
