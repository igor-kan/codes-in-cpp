#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_linear_diophantine_count_d72 {

static long long diophantine_ext_gcd(long long a, long long b, long long& x, long long& y) {
    if (b == 0LL) {
        x = 1LL;
        y = 0LL;
        return a;
    }
    long long x1 = 0LL;
    long long y1 = 0LL;
    const long long g = diophantine_ext_gcd(b, a % b, x1, y1);
    x = y1;
    y = x1 - (a / b) * y1;
    return g;
}

DiophantineReport count_diophantine_nonnegative(long long a, long long b, long long c) {
    if (a <= 0LL || b <= 0LL || c < 0LL) return {0LL, 0LL, false};
    long long xg = 0LL;
    long long yg = 0LL;
    const long long g = diophantine_ext_gcd(a, b, xg, yg);
    if ((c % g) != 0LL) return {0LL, g, false};
    const long long ar = a / g;
    const long long br = b / g;
    const long long cr = c / g;
    long long inverse = xg % br;
    if (inverse < 0LL) inverse += br;
    const long long base_x = ((cr % br) * inverse) % br;
    const long long base_y = (cr - ar * base_x) / br;
    if (base_y < 0LL) return {0LL, g, true};
    const long long solutions = base_y / ar + 1LL;
    return {solutions, g, true};
}

long long count_diophantine_bruteforce(long long a, long long b, long long c) {
    if (a <= 0LL || b <= 0LL || c < 0LL) return 0LL;
    long long solutions = 0LL;
    for (long long x = 0LL; a * x <= c; ++x) {
        const long long remainder = c - a * x;
        if ((remainder % b) == 0LL) ++solutions;
    }
    return solutions;
}

} // namespace codes_linear_diophantine_count_d72
