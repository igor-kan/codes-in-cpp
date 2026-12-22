#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_matrix_bareiss_det_d72;
    validate_problem_size(1);
    DeterminantReport d2 = bareiss_determinant({{1, 2}, {3, 4}});
assert(d2.well_formed && d2.nonsingular && d2.size == 2U && d2.determinant == -2LL);
DeterminantReport d3 = bareiss_determinant({{0, 1, 2}, {1, 0, 3}, {4, -3, 8}});
assert(d3.well_formed && d3.nonsingular && d3.determinant == -2LL);
assert(determinant_laplace({{0, 1, 2}, {1, 0, 3}, {4, -3, 8}}) == -2LL);
DeterminantReport singular = bareiss_determinant({{1, 2, 3}, {4, 5, 6}, {7, 8, 9}});
assert(singular.well_formed && !singular.nonsingular && singular.determinant == 0LL);
DeterminantReport swap = bareiss_determinant({{0, 1}, {1, 0}});
assert(swap.well_formed && swap.determinant == -1LL);
DeterminantReport diagonal = bareiss_determinant({{2, 0, 0}, {0, 3, 0}, {0, 0, 4}});
assert(diagonal.determinant == 24LL && diagonal.nonsingular);
DeterminantReport rect = bareiss_determinant({{1, 2, 3}, {4, 5, 6}});
assert(!rect.well_formed && !rect.nonsingular);
DeterminantReport empty = bareiss_determinant({});
assert(empty.well_formed && empty.nonsingular && empty.size == 0U && empty.determinant == 1LL);
assert(determinant_laplace({{1, 2}, {3, 4}}) == -2LL);
assert(determinant_laplace({}) == 1LL);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
