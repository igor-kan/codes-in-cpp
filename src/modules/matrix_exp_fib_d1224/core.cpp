#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_matrix_exp_fib_d1224 {

ModMat mat_mul_mod(const ModMat& a, const ModMat& b, std::int64_t mod) {
    int n = a.n;
    ModMat c{n, std::vector<std::int64_t>(n * n, 0)};
    for (int i = 0; i < n; ++i)
        for (int k = 0; k < n; ++k) {
            std::int64_t aik = a.data[i * n + k];
            if (aik == 0) continue;
            for (int j = 0; j < n; ++j)
                c.data[i * n + j] = (c.data[i * n + j] + (static_cast<__int128>(aik) * b.data[k * n + j]) % mod) % mod;
        }
    return c;
}
ModMat mat_pow_mod(ModMat base, std::uint64_t exp, std::int64_t mod) {
    int n = base.n;
    ModMat res{n, std::vector<std::int64_t>(n * n, 0)};
    for (int i = 0; i < n; ++i) res.data[i * n + i] = 1;
    while (exp > 0) {
        if (exp & 1ULL) res = mat_mul_mod(res, base, mod);
        base = mat_mul_mod(base, base, mod);
        exp >>= 1;
    }
    return res;
}
std::int64_t fib_mod(std::uint64_t n, std::int64_t mod) {
    if (n == 0) return 0;
    ModMat f{2, {1, 1, 1, 0}};
    return mat_pow_mod(f, n, mod).data[1];
}

} // namespace codes_matrix_exp_fib_d1224
