#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rotate_matrix_90_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 31415ULL;
for (int trial = 0; trial < 60; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int side = 1 + static_cast<int>(state % 5ULL);
    Matrix original;
    original.cells.assign(static_cast<std::size_t>(side),
                          std::vector<int>(static_cast<std::size_t>(side), 0));
    for (int r = 0; r < side; ++r) {
        for (int c = 0; c < side; ++c) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            original.cells[static_cast<std::size_t>(r)][static_cast<std::size_t>(c)] =
                static_cast<int>(state % 97ULL);
        }
    }
    Matrix spin = original;
    for (int quarter = 0; quarter < 4; ++quarter) {
        spin = rotate_clockwise(spin);
    }
    assert(spin.cells.size() == original.cells.size());
    for (std::size_t r = 0; r < original.cells.size(); ++r) {
        for (std::size_t c = 0; c < original.cells[r].size(); ++c) {
            assert(spin.cells[r][c] == original.cells[r][c]);
        }
    }
}
    return 0;
}
