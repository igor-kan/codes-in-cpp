#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_rotate_array_reversal_d68 {

RotateResult rotate_left(std::vector<int>& values, int k) {
    const int n = static_cast<int>(values.size());
    if (n == 0) return {0, 0};
    k %= n;
    if (k < 0) k += n;
    std::reverse(values.begin(), values.begin() + k);
    std::reverse(values.begin() + k, values.end());
    std::reverse(values.begin(), values.end());
    return {k, n};
}

std::vector<int> rotate_left_copy(const std::vector<int>& values, int k) {
    std::vector<int> out = values;
    const int n = static_cast<int>(out.size());
    if (n == 0) return out;
    k %= n;
    if (k < 0) k += n;
    std::rotate(out.begin(), out.begin() + k, out.end());
    return out;
}

} // namespace codes_rotate_array_reversal_d68
