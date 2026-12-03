#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kitamasa_linear_recurrence_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 1369121518;
for (int trial = 0; trial < 40; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int k = 1 + static_cast<int>(state % 8ULL);
    LinearRecurrence recurrence;
    recurrence.modulus = 1000000007LL;
    for (int i = 0; i < k; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        recurrence.coefficients.push_back(static_cast<long long>(state % 1000000007ULL));
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        recurrence.initial.push_back(static_cast<long long>(state % 1000000007ULL));
    }
    for (int n = 0; n <= 120; ++n) {
        const long long fast = linear_recurrence_nth(recurrence, static_cast<unsigned long long>(n));
        const long long slow = linear_recurrence_iterate(recurrence, static_cast<unsigned long long>(n));
        assert(fast == slow);
        assert(fast >= 0 && fast < recurrence.modulus);
    }
    for (int n = k; n <= 30; ++n) {
        long long expected = 0;
        for (int j = 1; j <= k; ++j) {
            const long long previous = linear_recurrence_nth(recurrence,
                static_cast<unsigned long long>(n - j));
            expected = (expected + recurrence.coefficients[static_cast<std::size_t>(j - 1)] * previous) %
                       recurrence.modulus;
        }
        assert(linear_recurrence_nth(recurrence, static_cast<unsigned long long>(n)) == expected);
    }
}
    return 0;
}
