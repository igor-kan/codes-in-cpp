#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_decode_ways_d69 {
struct DecodeReport {
    long long ways;
    std::size_t length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "decode_ways_d69";
    int version = 1;
};
} // namespace codes_decode_ways_d69
