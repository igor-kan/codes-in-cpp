#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_euler_path_hierh_d1224;
    validate_problem_size(1);
    auto p = hierholzer_trail(3, {{0,1},{1,2},{2,0},{1,1}});
    assert(p.size() == 5 && p.front() == p.back());
    verify_module_postcondition(true, "unit ok");
    return 0;
}
