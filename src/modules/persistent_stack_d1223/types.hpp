#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_persistent_stack_d1223 {
struct PersNode {
    std::int64_t val;
    int depth;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "persistent_stack_d1223";
    int version = 1;
};
} // namespace codes_persistent_stack_d1223
