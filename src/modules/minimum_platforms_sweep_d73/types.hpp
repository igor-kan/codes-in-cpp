#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_minimum_platforms_sweep_d73 {
struct TrainInterval {
    long long arrival;
    long long departure;
};

struct PlatformReport {
    int platforms;
    std::size_t intervals;
    bool valid;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "minimum_platforms_sweep_d73";
    int version = 1;
};
} // namespace codes_minimum_platforms_sweep_d73
