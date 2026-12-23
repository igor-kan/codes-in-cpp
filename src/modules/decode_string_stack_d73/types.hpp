#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_decode_string_stack_d73 {
struct DecodeReport {
    std::string decoded;
    bool ok;
    std::size_t input_length;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "decode_string_stack_d73";
    int version = 1;
};
} // namespace codes_decode_string_stack_d73
