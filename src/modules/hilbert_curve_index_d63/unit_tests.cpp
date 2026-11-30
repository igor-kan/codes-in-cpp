#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hilbert_curve_index_d63;
    validate_problem_size(1);
    assert(hilbert_grid_size(0) == 1);
    assert(hilbert_grid_size(1) == 2);
    assert(hilbert_grid_size(4) == 16);
    assert(hilbert_encode(1, 0, 0) == 0);
    assert(hilbert_encode(1, 0, 1) == 1);
    assert(hilbert_encode(1, 1, 1) == 2);
    assert(hilbert_encode(1, 1, 0) == 3);
    for (std::uint32_t y = 0; y < 2; ++y) {
        for (std::uint32_t x = 0; x < 2; ++x) {
            HilbertPoint p = hilbert_decode(1, hilbert_encode(1, x, y));
            assert(p.x == x && p.y == y);
        }
    }
    for (std::uint64_t i = 0; i < 256; ++i) {
        HilbertPoint p = hilbert_decode(4, i);
        assert(hilbert_encode(4, p.x, p.y) == i);
    }
    const HilbertPoint origin = hilbert_decode(0, 0);
    assert(origin.x == 0 && origin.y == 0);
    assert(hilbert_encode(0, 0, 0) == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
