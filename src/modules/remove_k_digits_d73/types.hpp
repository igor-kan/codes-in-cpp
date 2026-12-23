#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_remove_k_digits_d73 {
struct RemoveDigitsReport {
    std::string result;
    bool ok;
    std::size_t removed;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "remove_k_digits_d73";
    int version = 1;
};
} // namespace codes_remove_k_digits_d73
