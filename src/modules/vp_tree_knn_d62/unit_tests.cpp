#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_vp_tree_knn_d62;
    validate_problem_size(1);
    std::vector<VpPoint> pts;
    pts.push_back(VpPoint{{0.0, 0.0}});
    pts.push_back(VpPoint{{1.0, 0.0}});
    pts.push_back(VpPoint{{0.0, 1.0}});
    pts.push_back(VpPoint{{5.0, 5.0}});
    pts.push_back(VpPoint{{5.0, 4.0}});
    VpTree tree(pts);
    assert(tree.size() == 5);
    auto near = tree.knn(VpPoint{{0.2, 0.1}}, 2);
    assert(near.size() == 2);
    bool saw_zero = false;
    bool saw_one = false;
    for (const auto& nb : near) {
        assert(nb.index >= 0 && nb.index < 5);
        if (nb.index == 0) saw_zero = true;
        if (nb.index == 1) saw_one = true;
    }
    assert(saw_zero && saw_one);
    auto all = tree.knn(VpPoint{{5.0, 5.0}}, 9);
    assert(all.size() == 5);
    assert(tree.knn(VpPoint{{0.0, 0.0}}, 0).empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
