#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_egg_drop_min_trials_d72 {

EggDropReport egg_drop_min_trials(int eggs, int floors) {
    EggDropReport report{eggs, floors, -1};
    if (floors <= 0) {
        report.trials = 0;
        return report;
    }
    if (eggs <= 0) {
        return report;
    }
    const int e_cap = std::min(eggs, floors);
    const long long target = static_cast<long long>(floors);
    std::vector<std::vector<long long>> dp(
        static_cast<std::size_t>(e_cap + 1),
        std::vector<long long>(static_cast<std::size_t>(floors + 1), 0LL));
    for (int t = 1; t <= floors; ++t) {
        for (int e = 1; e <= e_cap; ++e) {
            const long long below = dp[static_cast<std::size_t>(e - 1)][static_cast<std::size_t>(t - 1)];
            const long long same = dp[static_cast<std::size_t>(e)][static_cast<std::size_t>(t - 1)];
            long long covered = below + same + 1LL;
            if (covered > target) covered = target;
            dp[static_cast<std::size_t>(e)][static_cast<std::size_t>(t)] = covered;
        }
        if (dp[static_cast<std::size_t>(e_cap)][static_cast<std::size_t>(t)] >= target) {
            report.trials = t;
            return report;
        }
    }
    report.trials = floors;
    return report;
}

int egg_drop_min_trials_reference(int eggs, int floors) {
    if (floors <= 0) return 0;
    if (eggs <= 0) return -1;
    const int infinity = 1000000000;
    std::vector<std::vector<int>> dp(
        static_cast<std::size_t>(eggs + 1),
        std::vector<int>(static_cast<std::size_t>(floors + 1), 0));
    for (int f = 1; f <= floors; ++f) dp[0][static_cast<std::size_t>(f)] = infinity;
    for (int e = 1; e <= eggs; ++e) {
        for (int f = 1; f <= floors; ++f) {
            int best = infinity;
            for (int drop = 1; drop <= f; ++drop) {
                const int broken = dp[static_cast<std::size_t>(e - 1)][static_cast<std::size_t>(drop - 1)];
                const int survived = dp[static_cast<std::size_t>(e)][static_cast<std::size_t>(f - drop)];
                const int worst = 1 + std::max(broken, survived);
                if (worst < best) best = worst;
            }
            dp[static_cast<std::size_t>(e)][static_cast<std::size_t>(f)] = best;
        }
    }
    return dp[static_cast<std::size_t>(eggs)][static_cast<std::size_t>(floors)];
}

} // namespace codes_egg_drop_min_trials_d72
