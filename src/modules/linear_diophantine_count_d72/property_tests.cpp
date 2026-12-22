#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_linear_diophantine_count_d72;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 72040004ULL;
for (int trial = 0; trial < 180; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const long long a = 1LL + static_cast<long long>(state % 20ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const long long b = 1LL + static_cast<long long>(state % 20ULL);
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const long long c = static_cast<long long>(state % 120ULL);
    const DiophantineReport fast = count_diophantine_nonnegative(a, b, c);
    const long long slow = count_diophantine_bruteforce(a, b, c);
    assert(fast.solutions == slow);
    if (slow > 0LL) assert(fast.solvable);
    long long ga = a;
    long long gb = b;
    while (gb != 0LL) {
        const long long r = ga % gb;
        ga = gb;
        gb = r;
    }
    assert(fast.gcd == ga);
    assert(fast.solvable == ((c % ga) == 0LL));
    if (!fast.solvable) assert(fast.solutions == 0LL);
}
    return 0;
}
