#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_last_stone_weight_d73 {

StoneReport last_stone_weight(const std::vector<long long>& stones) {
    StoneReport report{0LL, stones.size(), false};
    for (long long stone : stones) {
        if (stone < 0LL) return report;
    }
    std::priority_queue<long long> heap;
    for (long long stone : stones) heap.push(stone);
    while (heap.size() > 1U) {
        const long long a = heap.top();
        heap.pop();
        const long long b = heap.top();
        heap.pop();
        if (a != b) heap.push(a - b);
    }
    report.remaining = heap.empty() ? 0LL : heap.top();
    report.valid = true;
    return report;
}

long long last_stone_weight_reference(const std::vector<long long>& stones) {
    for (long long stone : stones) {
        if (stone < 0LL) return -1LL;
    }
    std::vector<long long> work = stones;
    while (work.size() > 1U) {
        std::sort(work.begin(), work.end());
        const long long a = work.back();
        work.pop_back();
        const long long b = work.back();
        work.pop_back();
        if (a != b) work.push_back(a - b);
    }
    return work.empty() ? 0LL : work[0];
}

} // namespace codes_last_stone_weight_d73
