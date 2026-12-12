#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_circular_max_subarray_d70 {

CircularMaxReport circular_max_subarray(const std::vector<int>& values) {
    CircularMaxReport report{0, values.size()};
    if (values.empty()) return report;
    long long total = values[0];
    long long best_max = values[0];
    long long current_max = values[0];
    long long best_min = values[0];
    long long current_min = values[0];
    for (std::size_t i = 1; i < values.size(); ++i) {
        const long long value = values[i];
        total += value;
        current_max = std::max(value, current_max + value);
        best_max = std::max(best_max, current_max);
        current_min = std::min(value, current_min + value);
        best_min = std::min(best_min, current_min);
    }
    long long best = best_max;
    if (values.size() > 1U && best_max >= 0) {
        best = std::max(best, total - best_min);
    }
    report.best = best;
    return report;
}

long long circular_max_subarray_bruteforce(const std::vector<int>& values) {
    if (values.empty()) return 0;
    const std::size_t n = values.size();
    long long best = std::numeric_limits<long long>::min();
    for (std::size_t start = 0; start < n; ++start) {
        long long sum = 0;
        for (std::size_t length = 1; length <= n; ++length) {
            sum += values[(start + length - 1U) % n];
            if (sum > best) best = sum;
        }
    }
    return best;
}

} // namespace codes_circular_max_subarray_d70
