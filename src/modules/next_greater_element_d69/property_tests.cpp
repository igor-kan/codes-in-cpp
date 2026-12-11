#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_next_greater_element_d69;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 70120012ULL;
for (int trial = 0; trial < 250; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t n = static_cast<std::size_t>(state % 31ULL);
    std::vector<int> values(n, 0);
    for (std::size_t i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        values[i] = static_cast<int>(state % 21ULL);
    }
    const std::vector<int> fast = next_greater_values(values);
    const std::vector<int> slow = next_greater_bruteforce(values);
    assert(fast == slow);
    std::size_t resolved = 0;
    long long checksum = 0;
    for (std::size_t i = 0; i < fast.size(); ++i) {
        if (fast[i] != -1) {
            ++resolved;
            checksum += fast[i];
            assert(fast[i] > values[i]);
        } else {
            for (std::size_t j = i + 1U; j < values.size(); ++j) {
                assert(values[j] <= values[i]);
            }
        }
    }
    const NextGreaterReport report = next_greater_elements(values);
    assert(report.resolved == resolved);
    assert(report.checksum == checksum);
}
    return 0;
}
