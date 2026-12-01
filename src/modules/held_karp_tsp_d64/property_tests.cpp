#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_held_karp_tsp_d64;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 141421356ULL;
for (int trial = 0; trial < 30; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = 2 + static_cast<int>(state % 5);
    std::vector<std::vector<std::int64_t>> matrix(
        static_cast<std::size_t>(n),
        std::vector<std::int64_t>(static_cast<std::size_t>(n), 0));
    for (int i = 0; i < n; ++i) {
        for (int j = i + 1; j < n; ++j) {
            state = state * 6364136223846793005ULL + 1442695040888963407ULL;
            const std::int64_t w = 1 + static_cast<std::int64_t>(state % 50ULL);
            matrix[static_cast<std::size_t>(i)][static_cast<std::size_t>(j)] = w;
            matrix[static_cast<std::size_t>(j)][static_cast<std::size_t>(i)] = w;
        }
    }
    const TspResult res = held_karp_tsp(matrix);
    assert(res.cost == brute_tsp_cost(matrix));
    assert(static_cast<int>(res.tour.size()) == n + 1);
    assert(res.tour.front() == 0 && res.tour.back() == 0);
    std::vector<char> seen(static_cast<std::size_t>(n), 0);
    std::int64_t recomputed = 0;
    for (std::size_t i = 0; i + 1 < res.tour.size(); ++i) {
        const int a = res.tour[i];
        const int b = res.tour[i + 1];
        assert(a >= 0 && a < n && b >= 0 && b < n);
        recomputed += matrix[static_cast<std::size_t>(a)][static_cast<std::size_t>(b)];
        if (i + 2 < res.tour.size()) {
            assert(b != 0);
            assert(seen[static_cast<std::size_t>(b)] == 0);
            seen[static_cast<std::size_t>(b)] = 1;
        }
    }
    assert(recomputed == res.cost);
}
    return 0;
}
