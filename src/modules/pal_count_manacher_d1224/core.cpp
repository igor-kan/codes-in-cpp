#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_pal_count_manacher_d1224 {

PalCount count_palindromes_linear(const std::string& s) {
    int n = static_cast<int>(s.size());
    std::vector<int> d1(n, 0), d2(n, 0);
    int l = 0, r = -1;
    std::int64_t odd = 0, even = 0;
    for (int i = 0; i < n; ++i) {
        int k = (i > r) ? 1 : std::min(d1[l + r - i], r - i + 1);
        while (0 <= i - k && i + k < n && s[i - k] == s[i + k]) ++k;
        d1[i] = k--; odd += d1[i];
        if (i + k > r) { l = i - k; r = i + k; }
    }
    l = 0; r = -1;
    for (int i = 0; i < n; ++i) {
        int k = (i > r) ? 0 : std::min(d2[l + r - i + 1], r - i + 1);
        while (0 <= i - k - 1 && i + k < n && s[i - k - 1] == s[i + k]) ++k;
        d2[i] = k--; even += d2[i];
        if (i + k > r) { l = i - k - 1; r = i + k; }
    }
    return {odd, even};
}

} // namespace codes_pal_count_manacher_d1224
