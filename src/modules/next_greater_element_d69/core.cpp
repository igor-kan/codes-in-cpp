#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_next_greater_element_d69 {

std::vector<int> next_greater_values(const std::vector<int>& values) {
    std::vector<int> out(values.size(), -1);
    std::vector<std::size_t> stack;
    stack.reserve(values.size());
    for (std::size_t i = 0; i < values.size(); ++i) {
        while (!stack.empty() && values[stack.back()] < values[i]) {
            out[stack.back()] = values[i];
            stack.pop_back();
        }
        stack.push_back(i);
    }
    return out;
}

NextGreaterReport next_greater_elements(const std::vector<int>& values) {
    NextGreaterReport report{0, 0};
    const std::vector<int> out = next_greater_values(values);
    for (int value : out) {
        if (value != -1) {
            ++report.resolved;
            report.checksum += value;
        }
    }
    return report;
}

std::vector<int> next_greater_bruteforce(const std::vector<int>& values) {
    std::vector<int> out(values.size(), -1);
    for (std::size_t i = 0; i < values.size(); ++i) {
        for (std::size_t j = i + 1U; j < values.size(); ++j) {
            if (values[j] > values[i]) {
                out[i] = values[j];
                break;
            }
        }
    }
    return out;
}

} // namespace codes_next_greater_element_d69
