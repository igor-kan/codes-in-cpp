#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_ntt_mod998_convolution_d63 {

std::int64_t ntt_mod_pow(std::int64_t base, std::int64_t exp, std::int64_t mod) {
    if (mod <= 0) throw std::invalid_argument("ntt_mod_pow: modulus must be positive");
    if (exp < 0) throw std::invalid_argument("ntt_mod_pow: exponent must be non-negative");
    std::int64_t b = base % mod;
    if (b < 0) b += mod;
    std::int64_t result = 1 % mod;
    while (exp > 0) {
        if ((exp & 1) != 0) result = (result * b) % mod;
        b = (b * b) % mod;
        exp >>= 1;
    }
    return result;
}
std::vector<std::int64_t> ntt_transform(std::vector<std::int64_t> values, bool invert) {
    const std::int64_t mod = NttConfig::modulus;
    const std::int64_t root = NttConfig::primitive_root;
    const std::size_t n = values.size();
    if (n <= 1) return values;
    if ((n & (n - 1)) != 0) {
        throw std::invalid_argument("ntt_transform: size must be a power of two");
    }
    for (std::size_t i = 1, j = 0; i < n; ++i) {
        std::size_t bit = n >> 1;
        while ((j & bit) != 0) {
            j ^= bit;
            bit >>= 1;
        }
        j ^= bit;
        if (i < j) std::swap(values[i], values[j]);
    }
    for (std::size_t len = 2; len <= n; len <<= 1) {
        std::int64_t width_root =
            ntt_mod_pow(root, (mod - 1) / static_cast<std::int64_t>(len), mod);
        if (invert) width_root = ntt_mod_pow(width_root, mod - 2, mod);
        for (std::size_t start = 0; start < n; start += len) {
            std::int64_t w = 1;
            for (std::size_t j = 0; j < len / 2; ++j) {
                const std::int64_t u = values[start + j];
                const std::int64_t v =
                    (values[start + j + len / 2] * w) % mod;
                values[start + j] = (u + v) % mod;
                values[start + j + len / 2] = (u - v + mod) % mod;
                w = (w * width_root) % mod;
            }
        }
    }
    if (invert) {
        const std::int64_t inverse_n =
            ntt_mod_pow(static_cast<std::int64_t>(n), mod - 2, mod);
        for (std::int64_t& value : values) {
            value = (value * inverse_n) % mod;
        }
    }
    return values;
}
std::vector<std::int64_t> convolution_ntt(const std::vector<std::int64_t>& a,
                                          const std::vector<std::int64_t>& b) {
    if (a.empty() || b.empty()) return std::vector<std::int64_t>();
    const std::int64_t mod = NttConfig::modulus;
    const std::size_t need = a.size() + b.size() - 1;
    std::size_t size = 1;
    while (size < need) size <<= 1;
    std::vector<std::int64_t> fa(size, 0);
    std::vector<std::int64_t> fb(size, 0);
    for (std::size_t i = 0; i < a.size(); ++i) {
        std::int64_t v = a[i] % mod;
        if (v < 0) v += mod;
        fa[i] = v;
    }
    for (std::size_t i = 0; i < b.size(); ++i) {
        std::int64_t v = b[i] % mod;
        if (v < 0) v += mod;
        fb[i] = v;
    }
    fa = ntt_transform(fa, false);
    fb = ntt_transform(fb, false);
    for (std::size_t i = 0; i < size; ++i) {
        fa[i] = (fa[i] * fb[i]) % mod;
    }
    fa = ntt_transform(fa, true);
    fa.resize(need);
    return fa;
}
std::vector<std::int64_t> convolution_naive(const std::vector<std::int64_t>& a,
                                            const std::vector<std::int64_t>& b) {
    if (a.empty() || b.empty()) return std::vector<std::int64_t>();
    const std::int64_t mod = NttConfig::modulus;
    std::vector<std::int64_t> out(a.size() + b.size() - 1, 0);
    for (std::size_t i = 0; i < a.size(); ++i) {
        std::int64_t av = a[i] % mod;
        if (av < 0) av += mod;
        for (std::size_t j = 0; j < b.size(); ++j) {
            std::int64_t bv = b[j] % mod;
            if (bv < 0) bv += mod;
            const std::size_t k = i + j;
            out[k] = (out[k] + av * bv) % mod;
        }
    }
    return out;
}

} // namespace codes_ntt_mod998_convolution_d63
