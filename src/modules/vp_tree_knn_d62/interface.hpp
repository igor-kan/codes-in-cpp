#pragma once
#include "types.hpp"
#include "errors.hpp"

namespace codes_vp_tree_knn_d62 {
class VpTree {
public:
    explicit VpTree(std::vector<VpPoint> points);
    std::vector<VpNeighbor> knn(const VpPoint& query, int k) const;
    int size() const;
private:
    struct Node {
        int point;
        double radius;
        int left;
        int right;
    };
    std::vector<VpPoint> pts_;
    std::vector<Node> nodes_;
    int root_ = -1;
    int build(std::vector<int>& ids, std::size_t lo, std::size_t hi);
    static double dist2(const VpPoint& a, const VpPoint& b);
    void search(int node, const VpPoint& query, int k, std::vector<VpNeighbor>& best) const;
    static double worst(const std::vector<VpNeighbor>& best, int k);
};

void validate_problem_size(int n);
std::int64_t fast_checksum_span(const std::vector<std::int64_t>& xs);
std::vector<std::int64_t> parallel_checksum_batches(const std::vector<std::vector<std::int64_t>>& batches);
void verify_module_postcondition(bool ok, const char* msg);
} // namespace codes_vp_tree_knn_d62
