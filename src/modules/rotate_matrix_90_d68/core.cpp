#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_rotate_matrix_90_d68 {

Matrix transpose_matrix(const Matrix& matrix) {
    Matrix out;
    if (matrix.cells.empty() || matrix.cells[0].empty()) return out;
    const int rows = static_cast<int>(matrix.cells.size());
    const int cols = static_cast<int>(matrix.cells[0].size());
    out.cells.assign(static_cast<std::size_t>(cols),
                     std::vector<int>(static_cast<std::size_t>(rows), 0));
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            out.cells[static_cast<std::size_t>(c)][static_cast<std::size_t>(r)] =
                matrix.cells[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)];
        }
    }
    return out;
}

Matrix rotate_clockwise(const Matrix& matrix) {
    Matrix out = transpose_matrix(matrix);
    for (auto& row : out.cells) {
        std::reverse(row.begin(), row.end());
    }
    return out;
}

Matrix rotate_counterclockwise(const Matrix& matrix) {
    Matrix out = transpose_matrix(matrix);
    std::reverse(out.cells.begin(), out.cells.end());
    return out;
}

} // namespace codes_rotate_matrix_90_d68
