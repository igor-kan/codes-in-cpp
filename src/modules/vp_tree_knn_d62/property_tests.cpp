#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_vp_tree_knn_d62;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::vector<VpPoint> pts;
    for (int i = 0; i < 14; ++i) {
        pts.push_back(VpPoint{{static_cast<double>((i * 7) % 11), static_cast<double>((i * 5) % 13)}});
    }
    VpTree tree(pts);
    for (int q = 0; q < 8; ++q) {
        const VpPoint query{{static_cast<double>((q * 3) % 11) + 0.25,
                             static_cast<double>((q * 5) % 13) - 0.5}};
        for (int k = 1; k <= 4; ++k) {
            auto got = tree.knn(query, k);
            assert(static_cast<int>(got.size()) == k);
            std::vector<double> gd;
            for (const auto& nb : got) {
                gd.push_back(nb.dist2);
                double direct = 0.0;
                for (std::size_t c = 0; c < query.coords.size(); ++c) {
                    const double diff = query.coords[c] - pts[static_cast<std::size_t>(nb.index)].coords[c];
                    direct += diff * diff;
                }
                assert(std::fabs(direct - nb.dist2) < 1e-9);
            }
            for (std::size_t a = 0; a < gd.size(); ++a) {
                for (std::size_t b = a + 1; b < gd.size(); ++b) {
                    if (gd[b] < gd[a]) {
                        const double t = gd[a];
                        gd[a] = gd[b];
                        gd[b] = t;
                    }
                    assert(got[a].index != got[b].index);
                }
            }
            std::vector<double> brute;
            std::vector<int> used(pts.size(), 0);
            for (int pick = 0; pick < k; ++pick) {
                int best = -1;
                double best_d = 0.0;
                for (std::size_t i = 0; i < pts.size(); ++i) {
                    if (used[i]) continue;
                    double acc = 0.0;
                    for (std::size_t c = 0; c < query.coords.size(); ++c) {
                        const double diff = query.coords[c] - pts[i].coords[c];
                        acc += diff * diff;
                    }
                    if (best < 0 || acc < best_d) {
                        best = static_cast<int>(i);
                        best_d = acc;
                    }
                }
                used[static_cast<std::size_t>(best)] = 1;
                brute.push_back(best_d);
            }
            for (std::size_t i = 0; i < gd.size(); ++i) {
                assert(std::fabs(gd[i] - brute[i]) < 1e-9);
            }
        }
    }
    return 0;
}
