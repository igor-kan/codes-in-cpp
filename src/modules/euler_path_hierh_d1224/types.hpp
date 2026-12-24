#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_euler_path_hierh_d1224 {
struct EulerEdge {
    int u;
    int v;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "euler_path_hierh_d1224";
    int version = 1;
};
} // namespace codes_euler_path_hierh_d1224
