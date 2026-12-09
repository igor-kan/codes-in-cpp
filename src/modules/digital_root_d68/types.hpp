#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_digital_root_d68 {
struct DigitRoot {
    int root;
    int iterations;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "digital_root_d68";
    int version = 1;
};
} // namespace codes_digital_root_d68
