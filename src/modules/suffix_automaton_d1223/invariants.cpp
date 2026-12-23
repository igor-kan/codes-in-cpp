#include "interface.hpp"

namespace codes_suffix_automaton_d1223 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_suffix_automaton_d1223
