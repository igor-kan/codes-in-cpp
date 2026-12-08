#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_gauss_legendre_nodes_d66;
    validate_problem_size(1);
    QuadratureRule first = gauss_legendre_rule(1);
assert(first.nodes.size() == 1 && first.weights.size() == 1);
assert(std::abs(first.nodes[0]) < 1e-12);
assert(std::abs(first.weights[0] - 2.0) < 1e-12);
QuadratureRule second = gauss_legendre_rule(2);
assert(std::abs(second.nodes[0] + 0.5773502691896257) < 1e-12);
assert(std::abs(second.nodes[1] - 0.5773502691896257) < 1e-12);
assert(std::abs(second.weights[0] - 1.0) < 1e-12);
const double pi = 3.14159265358979323846;
auto square = [](double x) { return x * x; };
auto sine = [](double x) { return std::sin(x); };
auto exponential = [](double x) { return std::exp(x); };
auto reciprocal = [](double x) { return 1.0 / (1.0 + x * x); };
assert(std::abs(gauss_legendre_integrate(gauss_legendre_rule(2), 0.0, 1.0, square) -
                1.0 / 3.0) < 1e-12);
assert(std::abs(gauss_legendre_integrate(gauss_legendre_rule(8), 0.0, pi, sine) -
                2.0) < 1e-12);
assert(std::abs(gauss_legendre_integrate(gauss_legendre_rule(8), 0.0, 1.0, exponential) -
                (std::exp(1.0) - 1.0)) < 1e-12);
assert(std::abs(gauss_legendre_integrate(gauss_legendre_rule(10), 0.0, 1.0, reciprocal) -
                pi / 4.0) < 1e-12);
for (int order = 1; order <= 12; ++order) {
    const QuadratureRule rule = gauss_legendre_rule(order);
    double weight_sum = 0.0;
    for (int i = 0; i < order; ++i) {
        assert(rule.nodes[static_cast<std::size_t>(i)] > -1.0);
        assert(rule.nodes[static_cast<std::size_t>(i)] < 1.0);
        weight_sum += rule.weights[static_cast<std::size_t>(i)];
        assert(std::abs(rule.nodes[static_cast<std::size_t>(i)] +
                        rule.nodes[static_cast<std::size_t>(order - 1 - i)]) < 1e-12);
        assert(std::abs(rule.weights[static_cast<std::size_t>(i)] -
                        rule.weights[static_cast<std::size_t>(order - 1 - i)]) < 1e-12);
        if (i > 0) {
            assert(rule.nodes[static_cast<std::size_t>(i - 1)] <
                   rule.nodes[static_cast<std::size_t>(i)]);
        }
    }
    assert(std::abs(weight_sum - 2.0) < 1e-10);
}
    verify_module_postcondition(true, "unit ok");
    return 0;
}
