#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_min_palindrome_cut_d70;
    validate_problem_size(1);
    assert(min_palindrome_cuts("").cuts == 0U);
assert(min_palindrome_cuts("a").cuts == 0U);
assert(min_palindrome_cuts("ab").cuts == 1U);
assert(min_palindrome_cuts("aab").cuts == 1U);
assert(min_palindrome_cuts("abcba").cuts == 0U);
assert(min_palindrome_cuts("abac").cuts == 1U);
assert(min_palindrome_cuts("aabb").cuts == 1U);
assert(min_palindrome_cuts("abccba").cuts == 0U);
assert(min_palindrome_cuts("abcde").cuts == 4U);
assert(min_palindrome_cuts("aabaa").cuts == 0U);
assert(min_palindrome_cuts_bruteforce("aab") == 1U);
assert(min_palindrome_cuts_bruteforce("abac") == 1U);
assert(min_palindrome_cuts_bruteforce("abcde") == 4U);
assert(min_palindrome_cuts("abcba").length == 5U);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
