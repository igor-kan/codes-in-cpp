#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_gauss_legendre_nodes_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 161803398ULL;
auto polynomial = [](double x) {
    const double x2 = x * x;
    const double x4 = x2 * x2;
    const double x8 = x4 * x4;
    return 0.5 - 1.5 * x + 2.0 * x2 - 0.75 * x2 * x + 0.25 * x4 + x8 * x;
};
for (int trial = 0; trial < 90; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const double lo = static_cast<double>(state % 1000ULL) / 100.0 - 5.0;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const double hi = lo + 0.1 + static_cast<double>(state % 900ULL) / 100.0;
    const int order = 5 + static_cast<int>(state % 12ULL);
    const QuadratureRule rule = gauss_legendre_rule(order);
    const double measured = gauss_legendre_integrate(rule, lo, hi, polynomial);
    const double exact = 0.5 * (hi - lo) - 0.75 * (hi * hi - lo * lo) +
                         (2.0 / 3.0) * (hi * hi * hi - lo * lo * lo) -
                         0.1875 * (hi * hi * hi * hi - lo * lo * lo * lo) +
                         0.05 * (hi * hi * hi * hi * hi - lo * lo * lo * lo * lo) +
                         (hi * hi * hi * hi * hi * hi * hi * hi * hi * hi -
                          lo * lo * lo * lo * lo * lo * lo * lo * lo * lo) / 10.0;
    assert(std::abs(measured - exact) < 1e-8 * (1.0 + std::abs(exact)));
    for (double node : rule.nodes) {
        assert(node > -1.0 && node < 1.0);
    }
}
    return 0;
}
