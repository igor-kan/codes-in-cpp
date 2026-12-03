#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_kitamasa_linear_recurrence_d65 {

std::vector<long long> kitamasa_multiply(const std::vector<long long>& a,
                                        const std::vector<long long>& b,
                                        const std::vector<long long>& coefficients,
                                        long long mod) {
    const int k = static_cast<int>(coefficients.size());
    if (k == 0) return std::vector<long long>{};
    std::vector<long long> product(static_cast<std::size_t>(2 * k - 1), 0);
    for (int i = 0; i < k; ++i) {
        if (a[static_cast<std::size_t>(i)] == 0) continue;
        for (int j = 0; j < k; ++j) {
            if (b[static_cast<std::size_t>(j)] == 0) continue;
            product[static_cast<std::size_t>(i + j)] =
                (product[static_cast<std::size_t>(i + j)] +
                 a[static_cast<std::size_t>(i)] * b[static_cast<std::size_t>(j)]) %
                mod;
        }
    }
    for (int degree = 2 * k - 2; degree >= k; --degree) {
        const long long value = product[static_cast<std::size_t>(degree)];
        if (value == 0) continue;
        for (int j = 0; j < k; ++j) {
            const long long coefficient = ((coefficients[static_cast<std::size_t>(j)] % mod) + mod) % mod;
            const std::size_t target = static_cast<std::size_t>(degree - 1 - j);
            product[target] = (product[target] + value * coefficient) % mod;
        }
    }
    product.resize(static_cast<std::size_t>(k));
    return product;
}

long long linear_recurrence_nth(const LinearRecurrence& recurrence, unsigned long long n) {
    const int k = static_cast<int>(recurrence.initial.size());
    if (k == 0) return 0;
    if (static_cast<int>(recurrence.coefficients.size()) != k) {
        throw std::invalid_argument("kitamasa: coefficient and initial sizes differ");
    }
    const long long mod = recurrence.modulus;
    if (mod <= 1) return 0;
    if (n < static_cast<unsigned long long>(k)) {
        long long value = recurrence.initial[static_cast<std::size_t>(n)] % mod;
        if (value < 0) value += mod;
        return value;
    }
    std::vector<long long> result(static_cast<std::size_t>(k), 0);
    std::vector<long long> base(static_cast<std::size_t>(k), 0);
    result[0] = 1 % mod;
    if (k == 1) {
        base[0] = ((recurrence.coefficients[0] % mod) + mod) % mod;
    } else {
        base[1] = 1 % mod;
    }
    unsigned long long exponent = n;
    while (exponent > 0) {
        if ((exponent & 1ULL) != 0ULL) {
            result = kitamasa_multiply(result, base, recurrence.coefficients, mod);
        }
        exponent >>= 1;
        if (exponent > 0) {
            base = kitamasa_multiply(base, base, recurrence.coefficients, mod);
        }
    }
    long long value = 0;
    for (int i = 0; i < k; ++i) {
        const long long term = recurrence.initial[static_cast<std::size_t>(i)] % mod;
        value = (value + result[static_cast<std::size_t>(i)] * term) % mod;
    }
    if (value < 0) value += mod;
    return value;
}

long long linear_recurrence_iterate(const LinearRecurrence& recurrence, unsigned long long n) {
    const int k = static_cast<int>(recurrence.initial.size());
    if (k == 0) return 0;
    if (static_cast<int>(recurrence.coefficients.size()) != k) {
        throw std::invalid_argument("kitamasa: coefficient and initial sizes differ");
    }
    const long long mod = recurrence.modulus;
    if (mod <= 1) return 0;
    if (n < static_cast<unsigned long long>(k)) {
        long long value = recurrence.initial[static_cast<std::size_t>(n)] % mod;
        if (value < 0) value += mod;
        return value;
    }
    std::vector<long long> sequence(static_cast<std::size_t>(k), 0);
    for (int i = 0; i < k; ++i) {
        long long value = recurrence.initial[static_cast<std::size_t>(i)] % mod;
        if (value < 0) value += mod;
        sequence[static_cast<std::size_t>(i)] = value;
    }
    for (unsigned long long i = static_cast<unsigned long long>(k); i <= n; ++i) {
        long long value = 0;
        for (int j = 1; j <= k; ++j) {
            const long long coefficient =
                ((recurrence.coefficients[static_cast<std::size_t>(j - 1)] % mod) + mod) % mod;
            value = (value + coefficient *
                     sequence[static_cast<std::size_t>(i - static_cast<unsigned long long>(j))]) %
                    mod;
        }
        sequence.push_back(value);
    }
    return sequence[static_cast<std::size_t>(n)];
}

} // namespace codes_kitamasa_linear_recurrence_d65
