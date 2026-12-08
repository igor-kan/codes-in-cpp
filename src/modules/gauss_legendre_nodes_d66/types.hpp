#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_gauss_legendre_nodes_d66 {
struct QuadratureRule {
    std::vector<double> nodes;
    std::vector<double> weights;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "gauss_legendre_nodes_d66";
    int version = 1;
};
} // namespace codes_gauss_legendre_nodes_d66
