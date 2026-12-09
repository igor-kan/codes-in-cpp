#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_spiral_matrix_order_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 778899ULL;
for (int trial = 0; trial < 120; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int rows = 1 + static_cast<int>(state % 6ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int cols = 1 + static_cast<int>(state % 6ULL);
    std::vector<std::vector<int>> matrix(
        static_cast<std::size_t>(rows), std::vector<int>(static_cast<std::size_t>(cols), 0));
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            matrix[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] =
                static_cast<int>(state % 29ULL);
        }
    }
    const SpiralResult spiral = spiral_order(matrix);
    const std::vector<int> flat = row_major(matrix);
    assert(spiral.order.size() == flat.size());
    long long sum_spiral = 0, sum_flat = 0, sq_spiral = 0, sq_flat = 0;
    std::uint32_t xor_spiral = 0, xor_flat = 0;
    for (std::size_t i = 0; i < spiral.order.size(); ++i) {
        const long long a = spiral.order[i];
        const long long b = flat[i];
        sum_spiral += a;
        sum_flat += b;
        sq_spiral += a * a;
        sq_flat += b * b;
        xor_spiral ^= static_cast<std::uint32_t>(a);
        xor_flat ^= static_cast<std::uint32_t>(b);
    }
    assert(sum_spiral == sum_flat && sq_spiral == sq_flat && xor_spiral == xor_flat);
}
    return 0;
}
