#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_next_greater_element_d69;
    validate_problem_size(1);
    std::vector<int> values = {2, 1, 2, 4, 3};
std::vector<int> expected = {4, 2, 4, -1, -1};
assert(next_greater_values(values) == expected);
NextGreaterReport report = next_greater_elements(values);
assert(report.resolved == 3 && report.checksum == 10);
assert(next_greater_values({1, 2, 3}) == std::vector<int>({2, 3, -1}));
assert(next_greater_values({3, 2, 1}) == std::vector<int>({-1, -1, -1}));
assert(next_greater_values({}).empty());
assert(next_greater_values({1, 1, 2}) == std::vector<int>({2, 2, -1}));
assert(next_greater_values(values) == next_greater_bruteforce(values));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
