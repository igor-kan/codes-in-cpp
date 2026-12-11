#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_maximal_square_dp_d69;
    validate_problem_size(1);
    std::vector<std::vector<int>> grid = {{1, 0, 1, 0, 0}, {1, 0, 1, 1, 1}, {1, 1, 1, 1, 1}, {1, 0, 0, 1, 0}};
MaxSquareReport report = maximal_square(grid);
assert(report.side == 2 && report.area == 4);
assert(maximal_square_bruteforce(grid) == 2);
std::vector<std::vector<int>> ones(3, std::vector<int>(3, 1));
assert(maximal_square(ones).side == 3);
std::vector<std::vector<int>> zeros(2, std::vector<int>(2, 0));
assert(maximal_square(zeros).side == 0 && maximal_square(zeros).area == 0);
std::vector<std::vector<int>> empty;
assert(maximal_square(empty).side == 0);
std::vector<std::vector<int>> single = {{1}};
assert(maximal_square(single).side == 1);
std::vector<std::vector<int>> rect = {{1, 1, 1, 1}, {1, 1, 1, 1}};
assert(maximal_square(rect).side == 2);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
