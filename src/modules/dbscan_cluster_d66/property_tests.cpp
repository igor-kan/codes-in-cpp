#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dbscan_cluster_d66;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    std::uint64_t state = 314314314ULL;
for (int trial = 0; trial < 60; ++trial) {
    state = state * 6364136223846793005ULL + 1442695040888963407ULL;
    const std::size_t count = 3 + static_cast<std::size_t>(state % 40ULL);
    std::vector<std::pair<double, double>> points;
    for (std::size_t i = 0; i < count; ++i) {
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const double x = static_cast<double>(state % 1001ULL) / 100.0;
        state = state * 6364136223846793005ULL + 1442695040888963407ULL;
        const double y = static_cast<double>(state % 1001ULL) / 100.0;
        points.emplace_back(x, y);
    }
    const DbscanResult measured = dbscan_cluster(points, 1.5, 3);
    assert(measured.labels.size() == points.size());
    for (std::size_t i = 0; i < points.size(); ++i) {
        assert(measured.labels[i] >= -1);
        assert(measured.labels[i] < measured.cluster_count);
        if (measured.labels[i] == -1) {
            const std::vector<int> neighbors =
                dbscan_region_query(points, 1.5, static_cast<int>(i));
            assert(static_cast<int>(neighbors.size()) < 3);
        }
    }
    std::vector<int> sizes(static_cast<std::size_t>(measured.cluster_count), 0);
    for (int label : measured.labels) {
        if (label >= 0) ++sizes[static_cast<std::size_t>(label)];
    }
    for (int size : sizes) assert(size >= 3);
    const DbscanResult again = dbscan_cluster(points, 1.5, 3);
    assert(again.labels == measured.labels);
    assert(again.cluster_count == measured.cluster_count);
}
    return 0;
}
