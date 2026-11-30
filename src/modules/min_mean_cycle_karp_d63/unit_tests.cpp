#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_min_mean_cycle_karp_d63;
    validate_problem_size(1);
    std::vector<WeightedEdge> triangle = {
        {0, 1, 1.0}, {1, 2, 2.0}, {2, 0, 3.0}};
    auto triangle_matrix = build_weight_matrix(3, triangle);
    MeanCycleResult triangle_result = min_mean_cycle_karp(3, triangle_matrix);
    assert(triangle_result.found);
    assert(std::fabs(triangle_result.mean - 2.0) < 1e-9);
    std::vector<WeightedEdge> two_cycle = {{0, 1, 1.0}, {1, 0, 3.0}};
    MeanCycleResult two_result =
        min_mean_cycle_karp(2, build_weight_matrix(2, two_cycle));
    assert(two_result.found);
    assert(std::fabs(two_result.mean - 2.0) < 1e-9);
    std::vector<WeightedEdge> dag = {{0, 1, 5.0}, {1, 2, 6.0}};
    assert(!min_mean_cycle_karp(3, build_weight_matrix(3, dag)).found);
    std::vector<WeightedEdge> loop = {{1, 1, 7.5}};
    MeanCycleResult loop_result =
        min_mean_cycle_karp(3, build_weight_matrix(3, loop));
    assert(loop_result.found);
    assert(std::fabs(loop_result.mean - 7.5) < 1e-9);
    assert(!min_mean_cycle_karp(0, {}).found);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
