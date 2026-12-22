#pragma once
#include <cstddef>
#include <cstdint>
#include <vector>
#include <string>
#include <array>
#include <functional>
#include <utility>

namespace codes_matrix_bareiss_det_d72 {
struct DeterminantReport {
    long long determinant;
    std::size_t size;
    bool nonsingular;
    bool well_formed;
};

struct ModuleMeta {
    static constexpr const char* kSlug = "matrix_bareiss_det_d72";
    int version = 1;
};
} // namespace codes_matrix_bareiss_det_d72
