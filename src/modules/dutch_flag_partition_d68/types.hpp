#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_dutch_flag_partition_d68 {
struct PartitionBounds {
    int low;
    int high;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "dutch_flag_partition_d68";
    int version = 1;
};
} // namespace codes_dutch_flag_partition_d68
