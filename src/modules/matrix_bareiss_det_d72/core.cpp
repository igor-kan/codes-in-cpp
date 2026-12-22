#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_matrix_bareiss_det_d72 {

DeterminantReport bareiss_determinant(const std::vector<std::vector<long long>>& matrix) {
    const std::size_t n = matrix.size();
    for (std::size_t i = 0; i < n; ++i) {
        if (matrix[i].size() != n) return {0LL, n, false, false};
    }
    if (n == 0U) return {1LL, 0U, true, true};
    if (n == 1U) {
        const long long only = matrix[0][0];
        return {only, 1U, only != 0LL, true};
    }
    std::vector<std::vector<long long>> work = matrix;
    long long sign = 1LL;
    long long previous_pivot = 1LL;
    for (std::size_t k = 0; k + 1U < n; ++k) {
        if (work[k][k] == 0LL) {
            std::size_t pivot_row = k + 1U;
            while (pivot_row < n && work[pivot_row][k] == 0LL) ++pivot_row;
            if (pivot_row == n) return {0LL, n, false, true};
            std::swap(work[k], work[pivot_row]);
            sign = -sign;
        }
        for (std::size_t i = k + 1U; i < n; ++i) {
            for (std::size_t j = k + 1U; j < n; ++j) {
                const long long numerator =
                    work[i][j] * work[k][k] - work[i][k] * work[k][j];
                work[i][j] = numerator / previous_pivot;
            }
        }
        for (std::size_t i = k + 1U; i < n; ++i) {
            work[i][k] = 0LL;
        }
        previous_pivot = work[k][k];
    }
    const long long determinant = sign * work[n - 1U][n - 1U];
    return {determinant, n, determinant != 0LL, true};
}

long long determinant_laplace(const std::vector<std::vector<long long>>& matrix) {
    const std::size_t n = matrix.size();
    if (n == 0U) return 1LL;
    if (n == 1U) return matrix[0][0];
    if (n == 2U) return matrix[0][0] * matrix[1][1] - matrix[0][1] * matrix[1][0];
    long long total = 0LL;
    for (std::size_t col = 0; col < n; ++col) {
        const long long entry = matrix[0][col];
        if (entry == 0LL) continue;
        std::vector<std::vector<long long>> minor(n - 1U, std::vector<long long>(n - 1U, 0LL));
        for (std::size_t i = 1U; i < n; ++i) {
            std::size_t target_col = 0U;
            for (std::size_t j = 0U; j < n; ++j) {
                if (j == col) continue;
                minor[i - 1U][target_col] = matrix[i][j];
                ++target_col;
            }
        }
        const long long sub = determinant_laplace(minor);
        if ((col % 2U) == 0U) {
            total += entry * sub;
        } else {
            total -= entry * sub;
        }
    }
    return total;
}

} // namespace codes_matrix_bareiss_det_d72
