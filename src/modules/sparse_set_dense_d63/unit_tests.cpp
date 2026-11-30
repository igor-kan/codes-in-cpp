#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sparse_set_dense_d63;
    validate_problem_size(1);
    SparseSet set(8);
    assert(set.universe_size() == 8);
    assert(set.empty() && set.size() == 0);
    assert(set.insert(3));
    assert(set.insert(5));
    assert(set.insert(3) == false);
    assert(set.insert(-1) == false);
    assert(set.insert(8) == false);
    assert(set.contains(3) && set.contains(5));
    assert(!set.contains(4));
    assert(set.size() == 2);
    assert(set.erase(3));
    assert(!set.erase(3));
    assert(!set.contains(3));
    assert(set.contains(5));
    assert(set.size() == 1);
    set.insert(0);
    set.insert(7);
    auto vals = set.values();
    assert(vals == std::vector<int>({0, 5, 7}));
    SparseSetStats stats = set.stats();
    assert(stats.size == 3 && stats.universe == 8 && !stats.empty);
    set.clear();
    assert(set.empty());
    assert(set.values().empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
