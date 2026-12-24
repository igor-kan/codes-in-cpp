#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_sparse_table_gcd_d1224 {

static std::int64_t gcd64(std::int64_t a, std::int64_t b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) { std::int64_t t = a % b; a = b; b = t; }
    return a;
}
SparseGcd::SparseGcd(const std::vector<std::int64_t>& a) : lg_(a.size() + 1, 0) {
    int n = static_cast<int>(a.size());
    for (int i = 2; i <= n; ++i) lg_[i] = lg_[i >> 1] + 1;
    int K = lg_[n] + 1;
    st_.assign(K, std::vector<std::int64_t>(n, 0));
    for (int i = 0; i < n; ++i) st_[0][i] = a[i];
    for (int k = 1; k < K; ++k) {
        int half = 1 << (k - 1);
        for (int i = 0; i + (1 << k) <= n; ++i)
            st_[k][i] = gcd64(st_[k - 1][i], st_[k - 1][i + half]);
    }
}
std::int64_t SparseGcd::query(int l, int r) const {
    int k = lg_[r - l + 1];
    return gcd64(st_[k][l], st_[k][r - (1 << k) + 1]);
}

} // namespace codes_sparse_table_gcd_d1224
