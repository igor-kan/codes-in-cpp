#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_hyperloglog_estimate_d62;
    validate_problem_size(1);
    HyperLogLog hll(10);
    assert(hll.registers() == 1024 && hll.precision() == 10);
    assert(hll.estimate() == 0.0);
    assert(hll.stats().zeros == 1024);
    hll.add(42);
    assert(std::fabs(hll.estimate() - 1.0) < 0.2);
    HyperLogLog other(10);
    other.add(7);
    hll.merge(other);
    assert(std::fabs(hll.estimate() - 2.0) < 0.4);
    bool threw = false;
    try {
        HyperLogLog bad(3);
    } catch (const std::invalid_argument&) {
        threw = true;
    }
    assert(threw);
    threw = false;
    try {
        HyperLogLog wide(12);
        hll.merge(wide);
    } catch (const std::invalid_argument&) {
        threw = true;
    }
    assert(threw);
    const double before = hll.estimate();
    for (int i = 0; i < 50; ++i) hll.add(42);
    assert(hll.estimate() == before);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
