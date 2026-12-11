#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_first_missing_positive_d69 {

MissingPositiveReport first_missing_positive(std::vector<int> values) {
    MissingPositiveReport report{1, values.size()};
    const std::size_t n = values.size();
    for (std::size_t i = 0; i < n; ++i) {
        while (values[i] > 0 && static_cast<std::size_t>(values[i]) <= n) {
            const std::size_t target = static_cast<std::size_t>(values[i]) - 1U;
            if (values[target] == values[i]) break;
            std::swap(values[i], values[target]);
        }
    }
    for (std::size_t i = 0; i < n; ++i) {
        if (values[i] != static_cast<int>(i + 1U)) {
            report.value = static_cast<long long>(i + 1U);
            return report;
        }
    }
    report.value = static_cast<long long>(n + 1U);
    return report;
}

long long first_missing_positive_bruteforce(const std::vector<int>& values) {
    long long candidate = 1;
    while (true) {
        bool present = false;
        for (int value : values) {
            if (static_cast<long long>(value) == candidate) {
                present = true;
                break;
            }
        }
        if (!present) return candidate;
        ++candidate;
    }
}

} // namespace codes_first_missing_positive_d69
