#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_radix_heap_d62 {
struct RadixEntry {
    std::int64_t key;
    int value;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "radix_heap_d62";
    int version = 1;
};
} // namespace codes_radix_heap_d62
