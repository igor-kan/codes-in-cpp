#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_binary_gcd_stein_d68;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 424242ULL;
for (int trial = 0; trial < 300; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const long long a = static_cast<long long>(state % 5000ULL) - 2500;
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const long long b = static_cast<long long>(state % 5000ULL) - 2500;
    const GcdSteps measured = binary_gcd_stein(a, b);
    assert(measured.gcd == naive_gcd(a, b));
    assert(measured.gcd >= 0);
    if (measured.gcd > 0) {
        assert(a % measured.gcd == 0 && b % measured.gcd == 0);
    }
}
    return 0;
}
