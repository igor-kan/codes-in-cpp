#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_gauss_legendre_nodes_d66 {

QuadratureRule gauss_legendre_rule(int order) {
    if (order < 1) {
        throw std::invalid_argument("gauss_legendre: order must be positive");
    }
    if (order > 64) {
        throw std::invalid_argument("gauss_legendre: order above supported limit");
    }
    QuadratureRule rule;
    rule.nodes.assign(static_cast<std::size_t>(order), 0.0);
    rule.weights.assign(static_cast<std::size_t>(order), 0.0);
    const double pi = 3.14159265358979323846;
    for (int i = 0; i < (order + 1) / 2; ++i) {
        double x = std::cos(pi * (static_cast<double>(i) + 0.75) /
                            (static_cast<double>(order) + 0.5));
        double derivative = 0.0;
        for (int iteration = 0; iteration < 100; ++iteration) {
            double previous = 1.0;
            double current = x;
            for (int degree = 2; degree <= order; ++degree) {
                const double next =
                    ((2.0 * static_cast<double>(degree) - 1.0) * x * current -
                     (static_cast<double>(degree) - 1.0) * previous) /
                    static_cast<double>(degree);
                previous = current;
                current = next;
            }
            derivative = static_cast<double>(order) * (x * current - previous) / (x * x - 1.0);
            const double delta = current / derivative;
            x -= delta;
            if (std::abs(delta) < 1e-15) break;
        }
        const double weight = 2.0 / ((1.0 - x * x) * derivative * derivative);
        rule.nodes[static_cast<std::size_t>(i)] = -x;
        rule.weights[static_cast<std::size_t>(i)] = weight;
        rule.nodes[static_cast<std::size_t>(order - 1 - i)] = x;
        rule.weights[static_cast<std::size_t>(order - 1 - i)] = weight;
    }
    return rule;
}

double gauss_legendre_integrate(const QuadratureRule& rule, double a, double b,
                                double (*f)(double)) {
    if (f == nullptr) {
        throw std::invalid_argument("gauss_legendre: null integrand");
    }
    if (!(b > a)) {
        throw std::invalid_argument("gauss_legendre: interval must satisfy b greater than a");
    }
    if (rule.nodes.empty() || rule.nodes.size() != rule.weights.size()) {
        throw std::invalid_argument("gauss_legendre: malformed quadrature rule");
    }
    const double midpoint = 0.5 * (a + b);
    const double half = 0.5 * (b - a);
    double total = 0.0;
    for (std::size_t i = 0; i < rule.nodes.size(); ++i) {
        total += rule.weights[i] * f(midpoint + half * rule.nodes[i]);
    }
    return half * total;
}

} // namespace codes_gauss_legendre_nodes_d66
