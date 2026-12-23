#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_suffix_automaton_d1223;
    validate_problem_size(1);
    SuffixAutomaton sam;
    for (char ch : std::string("ababa")) sam.extend(ch);
    assert(sam.distinct_substrings() == 9);
    assert(sam.contains("bab") && !sam.contains("bba"));
    verify_module_postcondition(true, "unit ok");
    return 0;
}
