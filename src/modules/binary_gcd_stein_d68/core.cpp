#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_binary_gcd_stein_d68 {

GcdSteps binary_gcd_stein(long long a, long long b) {
    a = a < 0 ? -a : a;
    b = b < 0 ? -b : b;
    if (a == 0) return {b, 0};
    if (b == 0) return {a, 0};
    int shift = 0;
    while (((a | b) & 1LL) == 0) {
        a >>= 1;
        b >>= 1;
        ++shift;
    }
    while ((a & 1LL) == 0) a >>= 1;
    int steps = 0;
    while (b != 0) {
        while ((b & 1LL) == 0) b >>= 1;
        if (a > b) std::swap(a, b);
        b -= a;
        ++steps;
    }
    return {a << shift, steps};
}

long long naive_gcd(long long a, long long b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        const long long remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

} // namespace codes_binary_gcd_stein_d68
