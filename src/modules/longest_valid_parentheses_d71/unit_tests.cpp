#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_longest_valid_parentheses_d71;
    validate_problem_size(1);
    assert(longest_valid_parentheses("").length == 0U);
assert(longest_valid_parentheses("(()").length == 2U);
assert(longest_valid_parentheses(")()())").length == 4U);
assert(longest_valid_parentheses("()(()").length == 2U);
assert(longest_valid_parentheses("()").length == 2U);
assert(longest_valid_parentheses("((()))").length == 6U);
assert(longest_valid_parentheses("(()())").length == 6U);
assert(longest_valid_parentheses(")").length == 0U);
assert(longest_valid_parentheses("(").length == 0U);
assert(longest_valid_parentheses("())").length == 2U);
assert(longest_valid_parentheses("()()").length == 4U);
assert(longest_valid_parentheses("a()b").length == 2U);
assert(longest_valid_parentheses_bruteforce(")()())") == 4U);
assert(longest_valid_parentheses_bruteforce("()(()") == 2U);
assert(longest_valid_parentheses_bruteforce("((()))") == 6U);
assert(longest_valid_parentheses("((()))").input_length == 6U);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
