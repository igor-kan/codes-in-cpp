#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_catalan_numbers_d68 {

static long long choose_central(int n, int k) {
    if (k < 0 || k > n) return 0;
    long long result = 1;
    for (int i = 1; i <= k; ++i) {
        result = result * static_cast<long long>(n - k + i) / i;
    }
    return result;
}

CatalanTable catalan_up_to(int n) {
    if (n < 0) {
        throw std::invalid_argument("catalan: index must be nonnegative");
    }
    CatalanTable table;
    table.values.push_back(1);
    for (int k = 0; k < n; ++k) {
        const long long next =
            table.values[static_cast<std::size_t>(k)] *
            static_cast<long long>(4 * k + 2) / static_cast<long long>(k + 2);
        table.values.push_back(next);
    }
    return table;
}

long long catalan_binom(int n) {
    if (n < 0) {
        throw std::invalid_argument("catalan: index must be nonnegative");
    }
    return choose_central(2 * n, n) / static_cast<long long>(n + 1);
}

} // namespace codes_catalan_numbers_d68
