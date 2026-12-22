#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_longest_consecutive_sequence_d72;
    validate_problem_size(1);
    ConsecutiveReport r1 = longest_consecutive_run({100, 4, 200, 1, 3, 2});
assert(r1.length == 4U && r1.input_size == 6U);
assert(longest_consecutive_bruteforce({100, 4, 200, 1, 3, 2}) == 4U);
ConsecutiveReport empty = longest_consecutive_run({});
assert(empty.length == 0U && empty.input_size == 0U);
assert(longest_consecutive_bruteforce({}) == 0U);
ConsecutiveReport dup = longest_consecutive_run({0, 0, 0});
assert(dup.length == 1U && dup.input_size == 3U);
ConsecutiveReport mixed = longest_consecutive_run({1, 2, 0, 1});
assert(mixed.length == 3U);
ConsecutiveReport spread = longest_consecutive_run({10, 5, 12, 3, 55, 11});
assert(spread.length == 3U);
assert(longest_consecutive_bruteforce({10, 5, 12, 3, 55, 11}) == 3U);
ConsecutiveReport negative = longest_consecutive_run({-3, -2, -1, 0});
assert(negative.length == 4U);
assert(longest_consecutive_bruteforce({-3, -2, -1, 0}) == 4U);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
