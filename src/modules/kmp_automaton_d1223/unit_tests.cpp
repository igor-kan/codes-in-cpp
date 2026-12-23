#include "interface.hpp"
#include <cassert>
#include <cmath>

int main() {
    using namespace codes_kmp_automaton_d1223;
    validate_problem_size(1);
    KmpAutomaton dfa("aba");
    assert(dfa.count_matches("ababababa") == 4);
    verify_module_postcondition(true, "unit ok");
    return 0;
}
