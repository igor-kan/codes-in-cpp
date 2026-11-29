#include "interface.hpp"
#include <algorithm>
#include <cmath>
#include <limits>
#include <numeric>
#include <queue>

namespace codes_vp_tree_knn_d62 {

VpTree::VpTree(std::vector<VpPoint> points) : pts_(std::move(points)) {
    std::vector<int> ids(pts_.size(), 0);
    for (std::size_t i = 0; i < ids.size(); ++i) ids[i] = static_cast<int>(i);
    root_ = build(ids, 0, ids.size());
}
double VpTree::dist2(const VpPoint& a, const VpPoint& b) {
    double acc = 0.0;
    const std::size_t dim = a.coords.size() < b.coords.size() ? a.coords.size() : b.coords.size();
    for (std::size_t i = 0; i < dim; ++i) {
        const double d = a.coords[i] - b.coords[i];
        acc += d * d;
    }
    return acc;
}
int VpTree::build(std::vector<int>& ids, std::size_t lo, std::size_t hi) {
    if (lo >= hi) return -1;
    const int pivot = ids[lo];
    std::vector<std::pair<double, int>> rest;
    rest.reserve(hi - lo - 1);
    for (std::size_t i = lo + 1; i < hi; ++i) {
        rest.push_back(std::make_pair(dist2(pts_[static_cast<std::size_t>(pivot)],
                                            pts_[static_cast<std::size_t>(ids[i])]), ids[i]));
    }
    const int node_id = static_cast<int>(nodes_.size());
    nodes_.push_back(Node{pivot, 0.0, -1, -1});
    if (rest.empty()) return node_id;
    std::sort(rest.begin(), rest.end(),
              [](const std::pair<double, int>& x, const std::pair<double, int>& y) {
                  if (x.first != y.first) return x.first < y.first;
                  return x.second < y.second;
              });
    const std::size_t mid = rest.size() / 2;
    std::vector<int> left_ids;
    std::vector<int> right_ids;
    left_ids.reserve(mid);
    right_ids.reserve(rest.size() - mid);
    for (std::size_t i = 0; i < mid; ++i) left_ids.push_back(rest[i].second);
    for (std::size_t i = mid; i < rest.size(); ++i) right_ids.push_back(rest[i].second);
    nodes_[static_cast<std::size_t>(node_id)].radius = rest[mid].first;
    nodes_[static_cast<std::size_t>(node_id)].left = build(left_ids, 0, left_ids.size());
    nodes_[static_cast<std::size_t>(node_id)].right = build(right_ids, 0, right_ids.size());
    return node_id;
}
double VpTree::worst(const std::vector<VpNeighbor>& best, int k) {
    if (k <= 0 || static_cast<int>(best.size()) < k) return 1e300;
    return best[0].dist2;
}
void VpTree::search(int node, const VpPoint& query, int k, std::vector<VpNeighbor>& best) const {
    if (node < 0 || k <= 0) return;
    const Node& nd = nodes_[static_cast<std::size_t>(node)];
    const double d = dist2(query, pts_[static_cast<std::size_t>(nd.point)]);
    if (static_cast<int>(best.size()) < k) {
        best.push_back(VpNeighbor{nd.point, d});
        int pos = static_cast<int>(best.size()) - 1;
        while (pos > 0) {
            const int parent = (pos - 1) / 2;
            if (best[static_cast<std::size_t>(parent)].dist2 >=
                best[static_cast<std::size_t>(pos)].dist2) {
                break;
            }
            std::swap(best[static_cast<std::size_t>(parent)],
                      best[static_cast<std::size_t>(pos)]);
            pos = parent;
        }
    } else if (d < best[0].dist2) {
        best[0] = VpNeighbor{nd.point, d};
        int pos = 0;
        for (;;) {
            const int l = pos * 2 + 1;
            const int r = pos * 2 + 2;
            int big = pos;
            if (l < k && best[static_cast<std::size_t>(l)].dist2 >
                          best[static_cast<std::size_t>(big)].dist2) {
                big = l;
            }
            if (r < k && best[static_cast<std::size_t>(r)].dist2 >
                          best[static_cast<std::size_t>(big)].dist2) {
                big = r;
            }
            if (big == pos) break;
            std::swap(best[static_cast<std::size_t>(pos)],
                      best[static_cast<std::size_t>(big)]);
            pos = big;
        }
    }
    const double tau = worst(best, k);
    const double dist_q = std::sqrt(d);
    const double radius = std::sqrt(nd.radius);
    const double bound = std::sqrt(tau);
    if (dist_q - radius <= bound) search(nd.left, query, k, best);
    if (radius - dist_q <= bound) search(nd.right, query, k, best);
}
std::vector<VpNeighbor> VpTree::knn(const VpPoint& query, int k) const {
    std::vector<VpNeighbor> best;
    if (k <= 0 || root_ < 0) return best;
    search(root_, query, k, best);
    return best;
}
int VpTree::size() const {
    return static_cast<int>(pts_.size());
}

} // namespace codes_vp_tree_knn_d62
