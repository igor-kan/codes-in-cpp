#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_subset_sum_bitset_d65;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 1122334455;
for (int trial = 0; trial < 80; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int n = static_cast<int>(state % 21ULL);
    std::vector<int> weights;
    for (int i = 0; i < n; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        weights.push_back(1 + static_cast<int>(state % 30ULL));
    }
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const int target = static_cast<int>(state % 201ULL);
    std::vector<char> brute(static_cast<std::size_t>(target) + 1, 0);
    brute[0] = 1;
    for (int weight : weights) {
        if (weight > target) continue;
        for (int sum = target; sum >= weight; --sum) {
            if (brute[static_cast<std::size_t>(sum - weight)] != 0) {
                brute[static_cast<std::size_t>(sum)] = 1;
            }
        }
    }
    const std::vector<char> fast = subset_sum_reachable(weights, target);
    assert(fast.size() == brute.size());
    assert(fast == brute);
    assert(subset_sum_possible(weights, target) ==
           (brute[static_cast<std::size_t>(target)] != 0));
}
    return 0;
}
