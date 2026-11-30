#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hilbert_curve_index_d63;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    for (std::uint32_t order = 1; order <= 6; ++order) {
        const std::uint32_t n = hilbert_grid_size(order);
        const std::uint64_t cells =
            static_cast<std::uint64_t>(n) * static_cast<std::uint64_t>(n);
        for (std::uint64_t i = 0; i < cells; ++i) {
            HilbertPoint p = hilbert_decode(order, i);
            assert(p.x < n && p.y < n);
            assert(hilbert_encode(order, p.x, p.y) == i);
        }
        for (std::uint32_t y = 0; y < n; ++y) {
            for (std::uint32_t x = 0; x < n; ++x) {
                const std::uint64_t id = hilbert_encode(order, x, y);
                HilbertPoint back = hilbert_decode(order, id);
                assert(back.x == x && back.y == y);
            }
        }
        if (order <= 5) {
            for (std::uint64_t i = 0; i + 1 < cells; ++i) {
                HilbertPoint a = hilbert_decode(order, i);
                HilbertPoint b = hilbert_decode(order, i + 1);
                const std::int64_t dx =
                    static_cast<std::int64_t>(a.x) - static_cast<std::int64_t>(b.x);
                const std::int64_t dy =
                    static_cast<std::int64_t>(a.y) - static_cast<std::int64_t>(b.y);
                const std::int64_t manhattan =
                    (dx < 0 ? -dx : dx) + (dy < 0 ? -dy : dy);
                assert(manhattan == 1);
            }
        }
    }
    return 0;
}
