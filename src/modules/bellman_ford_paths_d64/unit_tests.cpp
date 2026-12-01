#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_bellman_ford_paths_d64;
    validate_problem_size(1);
    std::vector<BfEdge> edges = {
    {0, 1, 6}, {0, 2, 7}, {1, 2, 8}, {1, 3, 5}, {1, 4, -4},
    {2, 3, -3}, {2, 4, 9}, {3, 1, -2}, {4, 0, 2}, {4, 3, 7}};
BfResult res = bellman_ford(5, 0, edges);
assert(!res.has_negative_cycle);
assert(res.distance[0] == 0);
assert(res.distance[1] == 2);
assert(res.distance[2] == 7);
assert(res.distance[3] == 4);
assert(res.distance[4] == -2);
assert(res.parent[0] == -1);
BfResult outside = bellman_ford(3, 9, std::vector<BfEdge>{});
assert(outside.distance.size() == 3);
std::vector<BfEdge> negative = {{0, 1, 1}, {1, 2, -3}, {2, 0, 1}};
BfResult neg = bellman_ford(3, 0, negative);
assert(neg.has_negative_cycle);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
