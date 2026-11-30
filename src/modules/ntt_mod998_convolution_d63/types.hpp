#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_ntt_mod998_convolution_d63 {
struct NttConfig {
    static constexpr std::int64_t modulus = 998244353;
    static constexpr std::int64_t primitive_root = 3;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "ntt_mod998_convolution_d63";
    int version = 1;
};
} // namespace codes_ntt_mod998_convolution_d63
