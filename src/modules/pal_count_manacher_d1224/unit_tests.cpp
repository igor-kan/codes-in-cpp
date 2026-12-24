#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_pal_count_manacher_d1224;
    validate_problem_size(1);
    auto c = count_palindromes_linear("aaa");
    assert(c.odd_total + c.even_total == 6);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
