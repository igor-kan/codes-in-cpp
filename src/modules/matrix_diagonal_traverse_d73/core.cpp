#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_matrix_diagonal_traverse_d73 {

static bool diagonal_matrix_rectangular(const std::vector<std::vector<long long>>& matrix) {
    if (matrix.empty()) return false;
    const std::size_t cols = matrix[0].size();
    if (cols == 0U) return false;
    for (const std::vector<long long>& row : matrix) {
        if (row.size() != cols) return false;
    }
    return true;
}

DiagonalReport matrix_diagonal_order(const std::vector<std::vector<long long>>& matrix) {
    DiagonalReport report{{}, matrix.size(), 0U, false};
    if (!diagonal_matrix_rectangular(matrix)) return report;
    const std::size_t rows = matrix.size();
    const std::size_t cols = matrix[0].size();
    report.cols = cols;
    std::vector<long long> order;
    order.reserve(rows * cols);
    const std::size_t diagonal_count = rows + cols - 1U;
    for (std::size_t s = 0U; s < diagonal_count; ++s) {
        if ((s % 2U) == 0U) {
            const std::size_t r_start = std::min(rows - 1U, s);
            const std::size_t r_min = (s >= cols) ? (s - (cols - 1U)) : 0U;
            for (std::size_t r = r_start + 1U; r > r_min; --r) {
                const std::size_t rr = r - 1U;
                const std::size_t cc = s - rr;
                order.push_back(matrix[rr][cc]);
            }
        } else {
            const std::size_t r_start = (s >= cols) ? (s - (cols - 1U)) : 0U;
            const std::size_t r_end = std::min(rows - 1U, s);
            for (std::size_t r = r_start; r <= r_end; ++r) {
                const std::size_t cc = s - r;
                order.push_back(matrix[r][cc]);
            }
        }
    }
    report.order = std::move(order);
    report.valid = true;
    return report;
}

DiagonalReport matrix_diagonal_order_reference(const std::vector<std::vector<long long>>& matrix) {
    DiagonalReport report{{}, matrix.size(), 0U, false};
    if (!diagonal_matrix_rectangular(matrix)) return report;
    const std::size_t rows = matrix.size();
    const std::size_t cols = matrix[0].size();
    report.cols = cols;
    std::vector<std::pair<std::size_t, std::size_t>> indices;
    indices.reserve(rows * cols);
    for (std::size_t r = 0U; r < rows; ++r) {
        for (std::size_t c = 0U; c < cols; ++c) {
            indices.emplace_back(r, c);
        }
    }
    std::sort(indices.begin(), indices.end(),
              [](const std::pair<std::size_t, std::size_t>& a,
                 const std::pair<std::size_t, std::size_t>& b) {
                  const std::size_t da = a.first + a.second;
                  const std::size_t db = b.first + b.second;
                  if (da != db) return da < db;
                  if ((da % 2U) == 0U) return a.first > b.first;
                  return a.first < b.first;
              });
    std::vector<long long> order;
    order.reserve(indices.size());
    for (const std::pair<std::size_t, std::size_t>& idx : indices) {
        order.push_back(matrix[idx.first][idx.second]);
    }
    report.order = std::move(order);
    report.valid = true;
    return report;
}

} // namespace codes_matrix_diagonal_traverse_d73
