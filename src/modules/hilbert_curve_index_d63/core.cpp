#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_hilbert_curve_index_d63 {

std::uint32_t hilbert_grid_size(std::uint32_t order) {
    if (order >= 32) return 0;
    return 1u << order;
}
std::uint64_t hilbert_encode(std::uint32_t order, std::uint32_t x,
                             std::uint32_t y) {
    const std::uint32_t n = hilbert_grid_size(order);
    if (n == 0) throw std::invalid_argument("hilbert_encode: order too large");
    if (x >= n || y >= n) throw std::out_of_range("hilbert_encode: coordinate outside grid");
    std::uint64_t distance = 0;
    std::uint64_t scale = static_cast<std::uint64_t>(n) / 2;
    std::uint32_t px = x;
    std::uint32_t py = y;
    while (scale > 0) {
        const std::uint32_t rx = (px & static_cast<std::uint32_t>(scale)) != 0 ? 1u : 0u;
        const std::uint32_t ry = (py & static_cast<std::uint32_t>(scale)) != 0 ? 1u : 0u;
        distance += scale * scale * static_cast<std::uint64_t>((3u * rx) ^ ry);
        if (ry == 0) {
            if (rx == 1) {
                px = static_cast<std::uint32_t>(scale - 1) - px;
                py = static_cast<std::uint32_t>(scale - 1) - py;
            }
            const std::uint32_t tmp = px;
            px = py;
            py = tmp;
        }
        scale /= 2;
    }
    return distance;
}
HilbertPoint hilbert_decode(std::uint32_t order, std::uint64_t index) {
    const std::uint32_t n = hilbert_grid_size(order);
    if (n == 0) throw std::invalid_argument("hilbert_decode: order too large");
    const std::uint64_t cells =
        static_cast<std::uint64_t>(n) * static_cast<std::uint64_t>(n);
    if (index >= cells) throw std::out_of_range("hilbert_decode: index outside grid");
    std::uint32_t x = 0;
    std::uint32_t y = 0;
    std::uint64_t remaining = index;
    std::uint64_t scale = 1;
    while (scale < n) {
        const std::uint32_t rx = static_cast<std::uint32_t>((remaining / 2) & 1ULL);
        const std::uint32_t ry = static_cast<std::uint32_t>((remaining ^ rx) & 1ULL);
        if (ry == 0) {
            if (rx == 1) {
                x = static_cast<std::uint32_t>(scale - 1) - x;
                y = static_cast<std::uint32_t>(scale - 1) - y;
            }
            const std::uint32_t tmp = x;
            x = y;
            y = tmp;
        }
        x += static_cast<std::uint32_t>(scale * rx);
        y += static_cast<std::uint32_t>(scale * ry);
        remaining /= 4;
        scale *= 2;
    }
    return HilbertPoint{x, y};
}

} // namespace codes_hilbert_curve_index_d63
