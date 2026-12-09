#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_isqrt_newton_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 987654321ULL;
for (int trial = 0; trial < 400; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const long long n = static_cast<long long>(state % 2000000ULL);
    const SqrtResult measured = integer_sqrt(n);
    assert(measured.root == sqrt_bruteforce(n));
    assert(measured.root * measured.root <= n);
    assert((measured.root + 1) * (measured.root + 1) > n);
    assert(measured.exact == (measured.root * measured.root == n));
}
    return 0;
}
