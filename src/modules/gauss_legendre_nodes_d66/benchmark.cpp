#include "interface.hpp"
#include <chrono>
#include <iostream>

int main() {
    using namespace codes_gauss_legendre_nodes_d66;
    auto bench_polynomial = [](double x) {
    const double x2 = x * x;
    const double x4 = x2 * x2;
    return 1.0 + x + x2 + x2 * x + x4;
};
    auto t0 = std::chrono::steady_clock::now();
    volatile std::int64_t sink = 0;
    for (int iter = 0; iter < 500; ++iter) {
        QuadratureRule bench_rule = gauss_legendre_rule(24);
sink = sink + static_cast<std::int64_t>(
    gauss_legendre_integrate(bench_rule, 0.0, 1.0, bench_polynomial) * 1000000.0);
    }
    auto t1 = std::chrono::steady_clock::now();
    auto us = std::chrono::duration_cast<std::chrono::microseconds>(t1 - t0).count();
    std::cout << "gauss_legendre_nodes_d66 us=" << us << " sink=" << sink << "\n";
    return 0;
}
