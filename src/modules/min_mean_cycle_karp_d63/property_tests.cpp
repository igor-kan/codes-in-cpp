#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_min_mean_cycle_karp_d63;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 6060;
    const double infinity = std::numeric_limits<double>::infinity();
    for (int trial = 0; trial < 40; ++trial) {
        const int n = 2 + static_cast<int>(state % 4);
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        std::vector<std::vector<double>> weight(
            static_cast<std::size_t>(n),
            std::vector<double>(static_cast<std::size_t>(n), infinity));
        for (int u = 0; u < n; ++u) {
            for (int v = 0; v < n; ++v) {
                state = state * 6364136223846793005ULL + 1442695040888963407ULL;
                if (state % 3ULL == 0ULL) {
                    weight[static_cast<std::size_t>(u)][static_cast<std::size_t>(v)] =
                        static_cast<double>(static_cast<int>(state % 17ULL)) - 8.0;
                }
            }
        }
        double brute_mean = infinity;
        bool brute_found = false;
        for (int start = 0; start < n; ++start) {
            std::vector<int> path;
            path.push_back(start);
            std::vector<char> on(static_cast<std::size_t>(n), 0);
            on[static_cast<std::size_t>(start)] = 1;
            std::function<void(int)> dfs = [&](int u) {
                for (int v = 0; v < n; ++v) {
                    const double w =
                        weight[static_cast<std::size_t>(u)][static_cast<std::size_t>(v)];
                    if (w == infinity) continue;
                    if (v == start) {
                        double sum = w;
                        bool ok = true;
                        for (std::size_t i = 0; i + 1 < path.size(); ++i) {
                            const double edge =
                                weight[static_cast<std::size_t>(path[i])]
                                      [static_cast<std::size_t>(path[i + 1])];
                            if (edge == infinity) {
                                ok = false;
                                break;
                            }
                            sum += edge;
                        }
                        if (ok) {
                            const double mean =
                                sum / static_cast<double>(path.size());
                            if (mean < brute_mean) brute_mean = mean;
                            brute_found = true;
                        }
                    } else if (v > start && on[static_cast<std::size_t>(v)] == 0) {
                        on[static_cast<std::size_t>(v)] = 1;
                        path.push_back(v);
                        dfs(v);
                        path.pop_back();
                        on[static_cast<std::size_t>(v)] = 0;
                    }
                }
            };
            dfs(start);
        }
        MeanCycleResult got = min_mean_cycle_karp(n, weight);
        assert(got.found == brute_found);
        if (got.found) {
            assert(std::fabs(got.mean - brute_mean) < 1e-9);
        }
    }
    return 0;
}
