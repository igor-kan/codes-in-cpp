#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_score_parentheses_d73;
    validate_problem_size(1);
    assert(parentheses_score("()").score == 1LL && parentheses_score("()").ok);
assert(parentheses_score("(())").score == 2LL);
assert(parentheses_score("()()").score == 2LL);
assert(parentheses_score("(()(()))").score == 6LL);
assert(parentheses_score("(()())").score == 4LL);
assert(parentheses_score("(())()").score == 3LL);
ParenScoreReport empty = parentheses_score("");
assert(empty.ok && empty.score == 0LL && empty.length == 0U);
assert(!parentheses_score("(").ok);
assert(!parentheses_score(")").ok);
assert(!parentheses_score("())").ok);
assert(!parentheses_score("(()").ok);
assert(!parentheses_score("a").ok);
assert(parentheses_score_recursive("(()(()))").ok);
assert(parentheses_score_recursive("(()(()))").score == 6LL);
assert(parentheses_score_recursive("()()").score == 2LL);
assert(parentheses_score_recursive("").ok && parentheses_score_recursive("").score == 0LL);
assert(!parentheses_score_recursive("(").ok);
assert(!parentheses_score_recursive("())").ok);
assert(!parentheses_score_recursive("a").ok);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
