#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_decode_ways_d69 {

DecodeReport decode_ways(const std::string& digits) {
    DecodeReport report{1, digits.size()};
    const std::size_t n = digits.size();
    if (n == 0U) return report;
    for (char digit : digits) {
        if (digit < '0' || digit > '9') {
            report.ways = 0;
            return report;
        }
    }
    long long previous_two = 1;
    long long previous_one = (digits[0] == '0') ? 0 : 1;
    for (std::size_t i = 1; i < n; ++i) {
        long long current = 0;
        if (digits[i] != '0') current += previous_one;
        const int pair = (digits[i - 1U] - '0') * 10 + (digits[i] - '0');
        if (pair >= 10 && pair <= 26) current += previous_two;
        previous_two = previous_one;
        previous_one = current;
    }
    report.ways = previous_one;
    return report;
}

long long decode_ways_bruteforce(const std::string& digits) {
    if (digits.empty()) return 1;
    if (digits[0] < '0' || digits[0] > '9') return 0;
    long long ways = 0;
    if (digits[0] != '0') {
        ways += decode_ways_bruteforce(digits.substr(1));
    }
    if (digits.size() >= 2U) {
        const int pair = (digits[0] - '0') * 10 + (digits[1] - '0');
        if (pair >= 10 && pair <= 26) ways += decode_ways_bruteforce(digits.substr(2));
    }
    return ways;
}

} // namespace codes_decode_ways_d69
