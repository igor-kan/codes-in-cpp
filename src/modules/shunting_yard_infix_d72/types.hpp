#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_shunting_yard_infix_d72 {
struct InfixReport {
    long long value;
    bool ok;
    std::size_t token_count;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "shunting_yard_infix_d72";
    int version = 1;
};
} // namespace codes_shunting_yard_infix_d72
