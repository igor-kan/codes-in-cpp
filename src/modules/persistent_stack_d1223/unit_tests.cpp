#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_persistent_stack_d1223;
    validate_problem_size(1);
    PersistentStack ps;
    int v1 = ps.push(0, 10);
    int v2 = ps.push(v1, 20);
    int v3 = ps.push(v1, 30);
    assert(ps.top(v2) == 20 && ps.top(v3) == 30 && ps.kth_from_top(v3, 1) == 10);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
