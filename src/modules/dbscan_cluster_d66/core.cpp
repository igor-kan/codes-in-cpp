#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_dbscan_cluster_d66 {

namespace {

void dbscan_validate(double epsilon, int min_points) {
    if (!(epsilon > 0.0)) {
        throw std::invalid_argument("dbscan: epsilon must be positive");
    }
    if (min_points < 1) {
        throw std::invalid_argument("dbscan: minimum samples must be positive");
    }
}

} // namespace

std::vector<int> dbscan_region_query(const std::vector<std::pair<double, double>>& points,
                                     double epsilon, int index) {
    dbscan_validate(epsilon, 1);
    if (index < 0 || static_cast<std::size_t>(index) >= points.size()) {
        throw std::out_of_range("dbscan: query index outside point set");
    }
    std::vector<int> neighbors;
    const double limit = epsilon * epsilon;
    const std::pair<double, double>& origin = points[static_cast<std::size_t>(index)];
    for (std::size_t i = 0; i < points.size(); ++i) {
        const double dx = points[i].first - origin.first;
        const double dy = points[i].second - origin.second;
        if (dx * dx + dy * dy <= limit) neighbors.push_back(static_cast<int>(i));
    }
    return neighbors;
}

DbscanResult dbscan_cluster(const std::vector<std::pair<double, double>>& points,
                            double epsilon, int min_points) {
    dbscan_validate(epsilon, min_points);
    DbscanResult result;
    result.cluster_count = 0;
    const std::size_t n = points.size();
    result.labels.assign(n, -2);
    int cluster = 0;
    for (std::size_t i = 0; i < n; ++i) {
        if (result.labels[i] != -2) continue;
        const std::vector<int> neighbors =
            dbscan_region_query(points, epsilon, static_cast<int>(i));
        if (static_cast<int>(neighbors.size()) < min_points) {
            result.labels[i] = -1;
            continue;
        }
        result.labels[i] = cluster;
        std::vector<int> frontier = neighbors;
        for (std::size_t head = 0; head < frontier.size(); ++head) {
            const int candidate = frontier[head];
            const std::size_t slot = static_cast<std::size_t>(candidate);
            if (result.labels[slot] == -1) {
                result.labels[slot] = cluster;
                continue;
            }
            if (result.labels[slot] != -2) continue;
            result.labels[slot] = cluster;
            const std::vector<int> reachable =
                dbscan_region_query(points, epsilon, candidate);
            if (static_cast<int>(reachable.size()) >= min_points) {
                frontier.insert(frontier.end(), reachable.begin(), reachable.end());
            }
        }
        ++cluster;
    }
    result.cluster_count = cluster;
    return result;
}

} // namespace codes_dbscan_cluster_d66
