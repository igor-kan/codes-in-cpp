#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_stirling_second_kind_d68 {

static long long choose_st(int n, int k) {
    if (k < 0 || k > n) return 0;
    long long result = 1;
    for (int i = 1; i <= k; ++i) {
        result = result * static_cast<long long>(n - k + i) / i;
    }
    return result;
}

static long long int_pow_st(long long base, int exponent) {
    long long result = 1;
    for (int i = 0; i < exponent; ++i) result *= base;
    return result;
}

StirlingRow stirling_second_row(int n) {
    if (n < 0) {
        throw std::invalid_argument("stirling: order must be nonnegative");
    }
    std::vector<long long> cur(static_cast<std::size_t>(n) + 1, 0);
    cur[0] = 1;
    for (int i = 1; i <= n; ++i) {
        std::vector<long long> nxt(static_cast<std::size_t>(n) + 1, 0);
        for (int k = 1; k <= i; ++k) {
            nxt[static_cast<std::size_t>(k)] =
                static_cast<long long>(k) * cur[static_cast<std::size_t>(k)] +
                cur[static_cast<std::size_t>(k - 1)];
        }
        cur = nxt;
    }
    return {cur};
}

long long stirling_second_direct(int n, int k) {
    if (n < 0 || k < 0) {
        throw std::invalid_argument("stirling: arguments must be nonnegative");
    }
    if (k > n) return 0;
    long long total = 0;
    for (int j = 0; j <= k; ++j) {
        const long long term =
            choose_st(k, j) * int_pow_st(static_cast<long long>(k - j), n);
        if (j % 2 == 0) {
            total += term;
        } else {
            total -= term;
        }
    }
    long long fact = 1;
    for (int i = 1; i <= k; ++i) fact *= i;
    return total / fact;
}

} // namespace codes_stirling_second_kind_d68
