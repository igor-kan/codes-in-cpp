#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_decode_ways_d69;
    validate_problem_size(1);
    assert(decode_ways("").ways == 1);
assert(decode_ways("12").ways == 2);
assert(decode_ways("226").ways == 3);
assert(decode_ways("10").ways == 1);
assert(decode_ways("27").ways == 1);
assert(decode_ways("0").ways == 0);
assert(decode_ways("06").ways == 0);
assert(decode_ways("101").ways == 1);
assert(decode_ways_bruteforce("226") == 3);
assert(decode_ways_bruteforce("12") == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
