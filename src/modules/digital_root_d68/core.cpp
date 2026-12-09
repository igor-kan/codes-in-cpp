#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_digital_root_d68 {

DigitRoot digital_root(long long n) {
    if (n < 0) n = -n;
    if (n == 0) return {0, 0};
    int iterations = 0;
    long long value = n;
    while (value >= 10) {
        long long sum = 0;
        while (value > 0) {
            sum += value % 10;
            value /= 10;
        }
        value = sum;
        ++iterations;
    }
    return {static_cast<int>(value), iterations};
}

int digital_root_closed(long long n) {
    if (n < 0) n = -n;
    if (n == 0) return 0;
    return static_cast<int>(1 + (n - 1) % 9);
}

} // namespace codes_digital_root_d68
