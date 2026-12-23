#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_decode_string_stack_d73;
    validate_problem_size(1);
    DecodeReport a = decode_string("3[a]2[bc]");
assert(a.ok && a.decoded == "aaabcbc" && a.input_length == 9U);
DecodeReport b = decode_string("3[a2[c]]");
assert(b.ok && b.decoded == "accaccacc");
DecodeReport c = decode_string("2[abc]3[cd]ef");
assert(c.ok && c.decoded == "abcabccdcdcdef");
DecodeReport ten = decode_string("10[a]");
assert(ten.ok && ten.decoded.size() == 10U);
assert(ten.decoded == "aaaaaaaaaa");
DecodeReport empty = decode_string("");
assert(empty.ok && empty.decoded.empty());
assert(!decode_string("2[").ok);
assert(!decode_string("3]").ok);
assert(!decode_string("abc[").ok);
assert(!decode_string("2a").ok);
assert(!decode_string("[]").ok);
assert(!decode_string("0[a]").ok);
assert(!decode_string("a]").ok);
assert(!decode_string("a2[3]").ok);
assert(decode_string_recursive("3[a2[c]]").ok);
assert(decode_string_recursive("3[a2[c]]").decoded == "accaccacc");
assert(decode_string_recursive("2[abc]3[cd]ef").decoded == "abcabccdcdcdef");
assert(!decode_string_recursive("2[").ok);
assert(!decode_string_recursive("2a").ok);
assert(!decode_string_recursive("[]").ok);
assert(decode_string_recursive("").ok);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
