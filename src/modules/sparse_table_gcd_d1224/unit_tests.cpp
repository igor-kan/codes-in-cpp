#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_sparse_table_gcd_d1224;
    validate_problem_size(1);
    SparseGcd sg({12, 18, 24, 9, 15});
    assert(sg.query(0, 2) == 6 && sg.query(1, 4) == 3);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
