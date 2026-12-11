#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_product_except_self_d69;
    validate_problem_size(1);
    std::vector<long long> product = product_except_self({1, 2, 3, 4});
assert(product.size() == 4);
assert(product[0] == 24 && product[1] == 12 && product[2] == 8 && product[3] == 6);
assert(product == product_except_self_bruteforce({1, 2, 3, 4}));
std::vector<long long> zeros = product_except_self({-1, 1, 0, -3, 3});
assert(zeros[0] == 0 && zeros[1] == 0 && zeros[2] == 9 && zeros[3] == 0 && zeros[4] == 0);
std::vector<long long> two_zeros = product_except_self({0, 0});
assert(two_zeros[0] == 0 && two_zeros[1] == 0);
std::vector<long long> single = product_except_self({5});
assert(single.size() == 1 && single[0] == 1);
assert(product_except_self({}).empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
