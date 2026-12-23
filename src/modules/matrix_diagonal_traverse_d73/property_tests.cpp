#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_matrix_diagonal_traverse_d73;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 73080002ULL;
for (int trial = 0; trial < 140; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t rows = 1U + static_cast<std::size_t>(state % 5ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t cols = 1U + static_cast<std::size_t>(state % 5ULL);
    std::vector<std::vector<long long>> matrix(rows, std::vector<long long>(cols, 0LL));
    for (std::size_t r = 0U; r < rows; ++r) {
        for (std::size_t c = 0U; c < cols; ++c) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            matrix[r][c] = static_cast<long long>(state % 41ULL) - 20LL;
        }
    }
    const DiagonalReport fast = matrix_diagonal_order(matrix);
    const DiagonalReport slow = matrix_diagonal_order_reference(matrix);
    assert(fast.valid && slow.valid);
    assert(fast.rows == rows && fast.cols == cols);
    assert(fast.order.size() == rows * cols);
    assert(fast.order == slow.order);
}
    return 0;
}
