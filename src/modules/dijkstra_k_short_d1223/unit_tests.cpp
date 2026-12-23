#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_dijkstra_k_short_d1223;
    validate_problem_size(1);
    auto ks = k_shortest_walks(4, 0, 3, 3, {{0,1,1},{0,2,2},{1,3,3},{2,3,1},{1,2,1}});
    assert((ks == std::vector<std::int64_t>{3, 3, 4}));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
