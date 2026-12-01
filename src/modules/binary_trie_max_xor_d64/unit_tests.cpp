#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_binary_trie_max_xor_d64;
    validate_problem_size(1);
    BinaryTrie trie;
assert(trie.size() == 0);
const std::vector<std::uint64_t> values = {3, 10, 5, 25, 2, 8};
for (std::uint64_t v : values) trie.insert(v);
assert(trie.size() == values.size());
const std::uint64_t queries[4] = {0, 5, 31, 42};
for (std::uint64_t q : queries) {
    assert(trie.max_xor(q) == binary_trie_brute_max(values, q));
}
BinaryTrie empty;
bool threw = false;
try {
    (void)empty.max_xor(1);
} catch (const std::logic_error&) {
    threw = true;
}
assert(threw);
BinaryTrie zeros;
zeros.insert(0);
assert(zeros.max_xor(0) == 0);
assert(zeros.max_xor(123456789ULL) == 123456789ULL);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
