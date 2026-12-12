#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_word_break_segment_d70;
    validate_problem_size(1);
    assert(word_break_dp("leetcode", {"leet", "code"}).breakable);
assert(word_break_dp("applepenapple", {"apple", "pen"}).breakable);
assert(!word_break_dp("catsandog", {"cats", "dog", "sand", "and", "cat"}).breakable);
assert(word_break_dp("", {}).breakable);
assert(!word_break_dp("a", {}).breakable);
assert(word_break_dp("a", {"a"}).breakable);
assert(word_break_dp("aaaaa", {"a", "aa", "aaa"}).breakable);
assert(word_break_dp("ab", {"a", "b"}).breakable);
assert(word_break_dp("ab", {"ab"}).breakable);
assert(!word_break_dp("abcd", {"a", "abc"}).breakable);
assert(word_break_bruteforce("leetcode", {"leet", "code"}));
assert(!word_break_bruteforce("catsandog", {"cats", "dog", "sand", "and", "cat"}));
assert(word_break_dp("applepenapple", {"apple", "pen"}).length == 13U);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
