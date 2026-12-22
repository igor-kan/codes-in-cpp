#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_matrix_bareiss_det_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72030003ULL;
for (int trial = 0; trial < 150; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = 1U + static_cast<std::size_t>(state % 4ULL);
    std::vector<std::vector<long long>> matrix(n, std::vector<long long>(n, 0LL));
    for (std::size_t i = 0; i < n; ++i) {
        for (std::size_t j = 0; j < n; ++j) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            matrix[i][j] = static_cast<long long>(state % 7ULL) - 3LL;
        }
    }
    const DeterminantReport fast = bareiss_determinant(matrix);
    const long long slow = determinant_laplace(matrix);
    assert(fast.well_formed && fast.size == n);
    assert(fast.determinant == slow);
    assert(fast.nonsingular == (slow != 0LL));
}
    return 0;
}
