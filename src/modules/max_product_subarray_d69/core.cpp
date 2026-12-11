#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_max_product_subarray_d69 {

MaxProductReport max_product_subarray(const std::vector<int>& values) {
    MaxProductReport report{0, values.size()};
    if (values.empty()) return report;
    long long best = values[0];
    long long current_max = values[0];
    long long current_min = values[0];
    for (std::size_t i = 1; i < values.size(); ++i) {
        const long long value = values[i];
        if (value < 0) std::swap(current_max, current_min);
        current_max = std::max(value, current_max * value);
        current_min = std::min(value, current_min * value);
        best = std::max(best, current_max);
    }
    report.best = best;
    return report;
}

long long max_product_subarray_bruteforce(const std::vector<int>& values) {
    if (values.empty()) return 0;
    long long best = values[0];
    for (std::size_t i = 0; i < values.size(); ++i) {
        long long product = 1;
        for (std::size_t j = i; j < values.size(); ++j) {
            product *= values[j];
            if (product > best) best = product;
        }
    }
    return best;
}

} // namespace codes_max_product_subarray_d69
