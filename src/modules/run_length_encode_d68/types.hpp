#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_run_length_encode_d68 {
struct RunLength {
    std::vector<std::pair<char, int>> runs;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "run_length_encode_d68";
    int version = 1;
};
} // namespace codes_run_length_encode_d68
