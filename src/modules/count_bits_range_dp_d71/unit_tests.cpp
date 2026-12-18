#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_count_bits_range_dp_d71;
    validate_problem_size(1);
    BitCountReport r0 = count_bits_range(0U);
assert(r0.count == 0U && r0.limit == 0U && r0.max_bits == 0U);
BitCountReport r2 = count_bits_range(2U);
assert(r2.count == 2U && r2.max_bits == 1U);
BitCountReport r5 = count_bits_range(5U);
assert(r5.count == 7U && r5.max_bits == 2U);
BitCountReport r10 = count_bits_range(10U);
assert(r10.count == 17U && r10.max_bits == 3U);
BitCountReport r15 = count_bits_range(15U);
assert(r15.count == 32U && r15.max_bits == 4U);
assert(count_bits_bruteforce(0U) == 0U);
assert(count_bits_bruteforce(5U) == 7U);
assert(count_bits_bruteforce(10U) == 17U);
assert(count_bits_bruteforce(15U) == 32U);
assert(count_bits_range(1U).count == 1U && count_bits_range(1U).max_bits == 1U);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
