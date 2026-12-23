#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_remove_k_digits_d73;
    validate_problem_size(1);
    RemoveDigitsReport r1 = remove_k_digits("1432219", 3);
assert(r1.ok && r1.result == "1219" && r1.removed == 3U);
assert(remove_k_digits_bruteforce("1432219", 3) == "1219");
assert(remove_k_digits("10200", 1).result == "200");
assert(remove_k_digits_bruteforce("10200", 1) == "200");
assert(remove_k_digits("10", 2).result == "0");
assert(remove_k_digits("1234", 0).result == "1234");
assert(remove_k_digits("1234", 2).result == "12");
assert(remove_k_digits("4321", 2).result == "21");
assert(remove_k_digits("1111", 2).result == "11");
assert(remove_k_digits_bruteforce("4321", 2) == "21");
assert(!remove_k_digits("", 1).ok);
assert(!remove_k_digits("12a", 1).ok);
assert(!remove_k_digits("1234", -1).ok);
assert(!remove_k_digits("1234", 5).ok);
assert(remove_k_digits("0000", 2).result == "0");
    verify_module_postcondition(true, "unit ok");
    return 0;
}
