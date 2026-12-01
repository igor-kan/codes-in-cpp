#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kmp_prefix_search_d64;
    validate_problem_size(1);
    std::vector<int> pi = prefix_function("ababaca");
assert((pi == std::vector<int>{0, 0, 1, 2, 3, 0, 1}));
KmpPattern kmp = build_kmp("abab");
std::vector<int> found = kmp_search(kmp, "abababab");
assert((found == std::vector<int>{0, 2, 4}));
assert(kmp_count_matches("aba", "abababa") == 3);
assert(kmp_count_matches("zzz", "abababa") == 0);
assert(kmp_search(build_kmp(""), "abc").empty());
assert(kmp_count_matches("a", "aaaa") == 4);
assert(kmp_count_matches("abc", "abc") == 1);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
