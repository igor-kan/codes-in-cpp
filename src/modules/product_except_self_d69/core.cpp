#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_product_except_self_d69 {

std::vector<long long> product_except_self(const std::vector<int>& values) {
    const std::size_t n = values.size();
    std::vector<long long> out(n, 1);
    long long prefix = 1;
    for (std::size_t i = 0; i < n; ++i) {
        out[i] = prefix;
        prefix *= values[i];
    }
    long long suffix = 1;
    for (std::size_t i = n; i > 0U; --i) {
        out[i - 1U] *= suffix;
        suffix *= values[i - 1U];
    }
    return out;
}

std::vector<long long> product_except_self_bruteforce(const std::vector<int>& values) {
    std::vector<long long> out(values.size(), 0);
    for (std::size_t i = 0; i < values.size(); ++i) {
        long long product = 1;
        for (std::size_t j = 0; j < values.size(); ++j) {
            if (j != i) product *= values[j];
        }
        out[i] = product;
    }
    return out;
}

} // namespace codes_product_except_self_d69
