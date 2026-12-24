#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_matrix_exp_fib_d1224;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    constexpr std::int64_t M = 1000000007LL;
    assert((fib_mod(20, M) + fib_mod(21, M)) % M == fib_mod(22, M));
    return 0;
}
