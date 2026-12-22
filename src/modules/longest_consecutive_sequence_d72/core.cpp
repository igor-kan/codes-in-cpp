#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_longest_consecutive_sequence_d72 {

ConsecutiveReport longest_consecutive_run(const std::vector<long long>& values) {
    ConsecutiveReport report{0U, values.size()};
    if (values.empty()) return report;
    std::vector<long long> sorted = values;
    std::sort(sorted.begin(), sorted.end());
    std::size_t best = 0U;
    std::size_t current = 0U;
    long long previous = 0LL;
    bool has_previous = false;
    for (std::size_t i = 0U; i < sorted.size(); ++i) {
        const long long value = sorted[i];
        if (has_previous && value == previous) continue;
        if (!has_previous) {
            current = 1U;
            has_previous = true;
        } else if (previous < std::numeric_limits<long long>::max() &&
                   value == previous + 1LL) {
            ++current;
        } else {
            current = 1U;
        }
        previous = value;
        if (current > best) best = current;
    }
    report.length = best;
    return report;
}

std::size_t longest_consecutive_bruteforce(const std::vector<long long>& values) {
    std::size_t best = 0U;
    for (std::size_t i = 0U; i < values.size(); ++i) {
        const long long start = values[i];
        bool has_previous = false;
        if (start > std::numeric_limits<long long>::min()) {
            const long long target = start - 1LL;
            for (std::size_t j = 0U; j < values.size(); ++j) {
                if (values[j] == target) {
                    has_previous = true;
                    break;
                }
            }
        }
        if (has_previous) continue;
        std::size_t length = 1U;
        long long current = start;
        while (current < std::numeric_limits<long long>::max()) {
            const long long next = current + 1LL;
            bool found = false;
            for (std::size_t j = 0U; j < values.size(); ++j) {
                if (values[j] == next) {
                    found = true;
                    break;
                }
            }
            if (!found) break;
            ++length;
            current = next;
        }
        if (length > best) best = length;
    }
    return best;
}

} // namespace codes_longest_consecutive_sequence_d72
