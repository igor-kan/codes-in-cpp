#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_held_karp_tsp_d64 {

TspResult held_karp_tsp(const std::vector<std::vector<std::int64_t>>& distance) {
    const int n = static_cast<int>(distance.size());
    TspResult result;
    result.cost = 0;
    if (n == 0) return result;
    if (n == 1) {
        result.tour = {0};
        return result;
    }
    const std::int64_t inf = std::numeric_limits<std::int64_t>::max() / 4;
    const int full = 1 << n;
    std::vector<std::vector<std::int64_t>> dp(
        static_cast<std::size_t>(full),
        std::vector<std::int64_t>(static_cast<std::size_t>(n), inf));
    std::vector<std::vector<int>> parent(
        static_cast<std::size_t>(full),
        std::vector<int>(static_cast<std::size_t>(n), -1));
    dp[1][0] = 0;
    for (int mask = 1; mask < full; ++mask) {
        for (int last = 0; last < n; ++last) {
            const std::int64_t base = dp[static_cast<std::size_t>(mask)][static_cast<std::size_t>(last)];
            if (base == inf) continue;
            for (int next = 0; next < n; ++next) {
                if ((mask & (1 << next)) != 0) continue;
                const int next_mask = mask | (1 << next);
                const std::int64_t candidate =
                    base + distance[static_cast<std::size_t>(last)][static_cast<std::size_t>(next)];
                std::int64_t& slot = dp[static_cast<std::size_t>(next_mask)][static_cast<std::size_t>(next)];
                if (candidate < slot) {
                    slot = candidate;
                    parent[static_cast<std::size_t>(next_mask)][static_cast<std::size_t>(next)] = last;
                }
            }
        }
    }
    std::int64_t best = inf;
    int best_last = -1;
    for (int last = 1; last < n; ++last) {
        const std::int64_t base = dp[static_cast<std::size_t>(full - 1)][static_cast<std::size_t>(last)];
        if (base == inf) continue;
        const std::int64_t candidate =
            base + distance[static_cast<std::size_t>(last)][0];
        if (candidate < best) {
            best = candidate;
            best_last = last;
        }
    }
    result.cost = best;
    int mask = full - 1;
    int current = best_last;
    while (current > 0) {
        result.tour.push_back(current);
        const int previous =
            parent[static_cast<std::size_t>(mask)][static_cast<std::size_t>(current)];
        mask ^= (1 << current);
        current = previous;
    }
    result.tour.push_back(0);
    std::reverse(result.tour.begin(), result.tour.end());
    result.tour.push_back(0);
    return result;
}

std::int64_t brute_tsp_cost(const std::vector<std::vector<std::int64_t>>& distance) {
    const int n = static_cast<int>(distance.size());
    if (n <= 1) return 0;
    std::vector<int> order;
    for (int i = 1; i < n; ++i) order.push_back(i);
    const std::int64_t inf = std::numeric_limits<std::int64_t>::max() / 4;
    std::int64_t best = inf;
    do {
        std::int64_t total = distance[0][static_cast<std::size_t>(order[0])];
        for (int i = 1; i < n - 1; ++i) {
            total += distance[static_cast<std::size_t>(order[static_cast<std::size_t>(i - 1)])]
                              [static_cast<std::size_t>(order[static_cast<std::size_t>(i)])];
        }
        total += distance[static_cast<std::size_t>(order[static_cast<std::size_t>(n - 2)])][0];
        if (total < best) best = total;
    } while (std::next_permutation(order.begin(), order.end()));
    return best;
}

} // namespace codes_held_karp_tsp_d64
