#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_ntt_mod998_convolution_d63;
    validate_problem_size(1);
    assert(ntt_mod_pow(3, 5, 998244353) == 243);
    assert(ntt_mod_pow(2, 0, 1000) == 1);
    auto product = convolution_ntt(std::vector<std::int64_t>{1, 2, 3},
                                   std::vector<std::int64_t>{4, 5});
    assert(product == std::vector<std::int64_t>({4, 13, 22, 15}));
    assert(convolution_ntt(std::vector<std::int64_t>{}, std::vector<std::int64_t>{1}).empty());
    assert(convolution_ntt(std::vector<std::int64_t>{7}, std::vector<std::int64_t>{9}) ==
           std::vector<std::int64_t>({63}));
    auto unit = ntt_transform(std::vector<std::int64_t>{1, 0, 0, 0}, false);
    assert(unit == std::vector<std::int64_t>({1, 1, 1, 1}));
    auto round = ntt_transform(unit, true);
    assert(round == std::vector<std::int64_t>({1, 0, 0, 0}));
    auto mixed = std::vector<std::int64_t>{3, 1, 4, 1, 5, 9, 2, 6};
    auto back = ntt_transform(ntt_transform(mixed, false), true);
    assert(back == mixed);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
