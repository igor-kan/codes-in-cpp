#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_balanced_parentheses_d68;
    validate_problem_size(1);
    const ParenScan nested = scan_parentheses("([]{})");
assert(nested.balanced && nested.max_depth == 2);
const ParenScan deep = scan_parentheses("((()))");
assert(deep.balanced && deep.max_depth == 3);
assert(!scan_parentheses("(]").balanced);
assert(!scan_parentheses("(((").balanced);
assert(!scan_parentheses(")(").balanced && scan_parentheses(")(").first_bad == 0);
assert(scan_parentheses("").balanced);
assert(is_balanced_naive("([]{})"));
assert(!is_balanced_naive("({)}"));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
