#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_suffix_automaton_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    SuffixAutomaton sam;
    for (char ch : std::string("abcd")) sam.extend(ch);
    assert(sam.distinct_substrings() == 10);
    return 0;
}
