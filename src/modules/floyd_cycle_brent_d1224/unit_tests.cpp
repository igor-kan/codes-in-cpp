#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_floyd_cycle_brent_d1224;
    validate_problem_size(1);
    auto ci = brent_cycle_find(2, 1, 97);
    assert(ci.lambda > 0);
    auto a = std::uint64_t{2};
    for (std::uint64_t i = 0; i < ci.mu; ++i) a = (a * a + 1) % 97;
    auto b = a;
    for (std::uint64_t i = 0; i < ci.lambda; ++i) b = (b * b + 1) % 97;
    assert(a == b);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
