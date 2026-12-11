#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_maximal_square_dp_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70110011ULL;
for (int trial = 0; trial < 200; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t rows = static_cast<std::size_t>(state % 6ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t cols = static_cast<std::size_t>(state % 6ULL);
    std::vector<std::vector<int>> matrix(rows, std::vector<int>(cols, 0));
    for (std::size_t i = 0; i < rows; ++i) {
        for (std::size_t j = 0; j < cols; ++j) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            matrix[i][j] = static_cast<int>(state % 2ULL);
        }
    }
    const MaxSquareReport fast = maximal_square(matrix);
    const std::size_t slow = maximal_square_bruteforce(matrix);
    assert(fast.side == slow);
    assert(fast.area == slow * slow);
}
    return 0;
}
