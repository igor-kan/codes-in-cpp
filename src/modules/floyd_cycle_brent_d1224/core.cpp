#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_floyd_cycle_brent_d1224 {

static std::uint64_t step_f(std::uint64_t x, std::uint64_t c, std::uint64_t mod) {
    return static_cast<std::uint64_t>((static_cast<__uint128_t>(x) * x + c) % mod);
}
CycleInfo brent_cycle_find(std::uint64_t x0, std::uint64_t c, std::uint64_t mod) {
    std::uint64_t power = 1, lam = 1;
    std::uint64_t tort = x0, hare = step_f(x0, c, mod);
    while (tort != hare) {
        if (power == lam) { tort = hare; power *= 2; lam = 0; }
        hare = step_f(hare, c, mod);
        ++lam;
    }
    tort = hare = x0;
    for (std::uint64_t i = 0; i < lam; ++i) hare = step_f(hare, c, mod);
    std::uint64_t mu = 0;
    while (tort != hare) {
        tort = step_f(tort, c, mod);
        hare = step_f(hare, c, mod);
        ++mu;
    }
    return {mu, lam};
}

} // namespace codes_floyd_cycle_brent_d1224
