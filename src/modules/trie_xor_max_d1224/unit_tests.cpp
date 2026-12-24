#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_trie_xor_max_d1224;
    validate_problem_size(1);
    assert(max_xor_pair({3, 10, 5, 25, 2, 8}) == 28U);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
