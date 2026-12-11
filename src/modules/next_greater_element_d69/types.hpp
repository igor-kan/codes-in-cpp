#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_next_greater_element_d69 {
struct NextGreaterReport {
    std::size_t resolved;
    long long checksum;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "next_greater_element_d69";
    int version = 1;
};
} // namespace codes_next_greater_element_d69
