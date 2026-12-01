#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_held_karp_tsp_d64;
    validate_problem_size(1);
    std::vector<std::vector<std::int64_t>> square = {{0, 1, 2, 1}, {1, 0, 1, 2},
                                              {2, 1, 0, 1}, {1, 2, 1, 0}};
TspResult tour = held_karp_tsp(square);
assert(tour.cost == 4);
assert(tour.tour.size() == 5);
assert(tour.tour.front() == 0 && tour.tour.back() == 0);
std::vector<char> visited(4, 0);
for (std::size_t i = 1; i + 1 < tour.tour.size(); ++i) {
    const int city = tour.tour[i];
    assert(city >= 1 && city < 4);
    assert(visited[static_cast<std::size_t>(city)] == 0);
    visited[static_cast<std::size_t>(city)] = 1;
}
assert(brute_tsp_cost(square) == tour.cost);
TspResult solo = held_karp_tsp(std::vector<std::vector<std::int64_t>>{{0}});
assert(solo.cost == 0 && solo.tour.size() == 1 && solo.tour[0] == 0);
assert(held_karp_tsp(std::vector<std::vector<std::int64_t>>{}).cost == 0);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
