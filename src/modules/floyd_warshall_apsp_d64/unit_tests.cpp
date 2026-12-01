#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_floyd_warshall_apsp_d64;
    validate_problem_size(1);
    std::vector<WeightedEdge> edges = {
    {0, 1, 4}, {0, 2, 1}, {2, 1, 2}, {1, 3, 1}, {2, 3, 8}, {3, 0, 2}};
ApspResult all = floyd_warshall(4, edges);
assert(!all.has_negative_cycle);
assert(all.distance[0][0] == 0);
assert(all.distance[0][1] == 3);
assert(all.distance[0][3] == 4);
assert(all.distance[2][1] == 2);
assert(all.distance[2][3] == 3);
std::vector<WeightedEdge> cycle = {{0, 1, 1}, {1, 2, -3}, {2, 0, 1}};
ApspResult neg = floyd_warshall(3, cycle);
assert(neg.has_negative_cycle);
ApspResult zero = floyd_warshall(0, {});
assert(!zero.has_negative_cycle && zero.distance.empty());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
