#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_isqrt_newton_d68 {

SqrtResult integer_sqrt(long long n) {
    if (n < 0) {
        throw std::invalid_argument("isqrt: input must be nonnegative");
    }
    if (n == 0) return {0, true};
    long long x = n;
    long long y = (x + 1) / 2;
    while (y < x) {
        x = y;
        y = (x + n / x) / 2;
    }
    return {x, x * x == n};
}

long long sqrt_bruteforce(long long n) {
    long long root = 0;
    while ((root + 1) <= n / (root + 1)) {
        ++root;
    }
    return root;
}

} // namespace codes_isqrt_newton_d68
