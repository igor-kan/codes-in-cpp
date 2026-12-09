#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_spiral_matrix_order_d68 {

SpiralResult spiral_order(const std::vector<std::vector<int>>& matrix) {
    SpiralResult result;
    if (matrix.empty() || matrix[0].empty()) return result;
    const int rows = static_cast<int>(matrix.size());
    const int cols = static_cast<int>(matrix[0].size());
    int top = 0;
    int bottom = rows - 1;
    int left = 0;
    int right = cols - 1;
    while (top <= bottom && left <= right) {
        for (int c = left; c <= right; ++c) {
            result.order.push_back(matrix[static_cast<std::size_t>(top)][static_cast<std::size_t>(c)]);
        }
        ++top;
        for (int r = top; r <= bottom; ++r) {
            result.order.push_back(matrix[static_cast<std::size_t>(r)][static_cast<std::size_t>(right)]);
        }
        --right;
        if (top <= bottom) {
            for (int c = right; c >= left; --c) {
                result.order.push_back(matrix[static_cast<std::size_t>(bottom)][static_cast<std::size_t>(c)]);
            }
            --bottom;
        }
        if (left <= right) {
            for (int r = bottom; r >= top; --r) {
                result.order.push_back(matrix[static_cast<std::size_t>(r)][static_cast<std::size_t>(left)]);
            }
            ++left;
        }
    }
    return result;
}

std::vector<int> row_major(const std::vector<std::vector<int>>& matrix) {
    std::vector<int> out;
    for (const auto& row : matrix) {
        for (int value : row) out.push_back(value);
    }
    return out;
}

} // namespace codes_spiral_matrix_order_d68
