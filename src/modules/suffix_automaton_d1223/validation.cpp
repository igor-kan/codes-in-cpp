#include "interface.hpp"

namespace codes_suffix_automaton_d1223 {

void validate_problem_size(int n) {
    if (n <= 0) {
        throw std::invalid_argument("suffix_automaton_d1223: problem size must be positive");
    }
}

} // namespace codes_suffix_automaton_d1223
