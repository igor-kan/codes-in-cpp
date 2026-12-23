#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kmp_automaton_d1223;
    auto chks = parallel_checksum_batches({{1, 2, 3}, {4, 5, 6}});
    assert(chks.size() == 2 && chks[0] != chks[1]);
    KmpAutomaton dfa("aa");
    assert(dfa.count_matches("aaaaa") == 4);
    return 0;
}
