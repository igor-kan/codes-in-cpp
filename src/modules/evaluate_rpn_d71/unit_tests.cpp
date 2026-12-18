#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_evaluate_rpn_d71;
    validate_problem_size(1);
    RpnReport a = evaluate_rpn({"2", "1", "+", "3", "*"});
assert(a.ok && a.value == 9 && a.tokens == 5U && a.max_depth == 2U);
RpnReport b = evaluate_rpn({"4", "13", "5", "/", "+"});
assert(b.ok && b.value == 6);
RpnReport c = evaluate_rpn({"10", "6", "9", "3", "+", "-11", "*", "/", "*", "17", "+", "5", "+"});
assert(c.ok && c.value == 22);
RpnReport neg = evaluate_rpn({"-3", "4", "*"});
assert(neg.ok && neg.value == -12);
assert(!evaluate_rpn({"3", "0", "/"}).ok);
assert(!evaluate_rpn({"1", "+"}).ok);
assert(!evaluate_rpn({"1", "2"}).ok);
assert(!evaluate_rpn({}).ok);
assert(!evaluate_rpn({"abc"}).ok);
assert(!evaluate_rpn({"1", "2", "x"}).ok);
long long reference_value = 0;
assert(evaluate_rpn_reference({"4", "13", "5", "/", "+"}, reference_value));
assert(reference_value == 6);
assert(!evaluate_rpn_reference({"3", "0", "/"}, reference_value));
assert(!evaluate_rpn_reference({}, reference_value));
assert(evaluate_rpn_reference({"2", "1", "+", "3", "*"}, reference_value));
assert(reference_value == 9);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
