#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_rerooting_tree_dp_d65;
    validate_problem_size(1);
    std::vector<std::pair<int, int>> path = {{0, 1}, {1, 2}, {2, 3}};
RerootResult walked = reroot_distance_sums(4, path);
assert((walked.distance_sums == std::vector<long long>{6, 4, 4, 6}));
assert((walked.parent == std::vector<int>{-1, 0, 1, 2}));
assert(walked.order.size() == 4);
std::vector<std::pair<int, int>> star = {{0, 3}, {1, 3}, {2, 3}};
RerootResult star_result = reroot_distance_sums(4, star);
assert((star_result.distance_sums == std::vector<long long>{5, 5, 5, 3}));
assert((reroot_distance_sums(1, {}).distance_sums == std::vector<long long>{0}));
assert((reroot_distance_sums(2, {{0, 1}}).distance_sums ==
        std::vector<long long>{1, 1}));
assert(brute_distance_sums(4, path) == walked.distance_sums);
assert(brute_distance_sums(4, star) == star_result.distance_sums);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
