#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_shunting_yard_infix_d72;
    validate_problem_size(1);
    InfixReport a = evaluate_infix_expression("2+3*4");
assert(a.ok && a.value == 14LL && a.token_count == 5U);
InfixReport b = evaluate_infix_expression("(2+3)*4");
assert(b.ok && b.value == 20LL && b.token_count == 5U);
InfixReport c = evaluate_infix_expression("10 - 4 / 2");
assert(c.ok && c.value == 8LL);
InfixReport d = evaluate_infix_expression(" 7*(3+ (10-8)) ");
assert(d.ok && d.value == 35LL);
InfixReport e = evaluate_infix_expression("8/3");
assert(e.ok && e.value == 2LL);
assert(!evaluate_infix_expression("").ok);
assert(!evaluate_infix_expression("1+").ok);
assert(!evaluate_infix_expression("(1+2").ok);
assert(!evaluate_infix_expression("1+2)").ok);
assert(!evaluate_infix_expression("1/0").ok);
assert(!evaluate_infix_expression("1 2").ok);
assert(!evaluate_infix_expression("2**3").ok);
assert(!evaluate_infix_expression("()").ok);
assert(!evaluate_infix_expression("abc").ok);
long long out = 0LL;
assert(evaluate_infix_recursive("2+3*4", out) && out == 14LL);
assert(evaluate_infix_recursive("(2+3)*4", out) && out == 20LL);
assert(evaluate_infix_recursive("10 - 4 / 2", out) && out == 8LL);
assert(evaluate_infix_recursive("8/3", out) && out == 2LL);
assert(!evaluate_infix_recursive("1/0", out));
assert(!evaluate_infix_recursive("(1+2", out));
assert(!evaluate_infix_recursive("", out));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
