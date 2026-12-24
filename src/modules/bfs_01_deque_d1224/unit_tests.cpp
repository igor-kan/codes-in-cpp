#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_bfs_01_deque_d1224;
    validate_problem_size(1);
    auto d = bfs_01_distances(5, 0, {{0,1,1},{0,2,0},{2,1,0},{1,3,1},{2,4,1},{4,3,0}});
    assert(d[1] == 0 && d[3] == 1);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
