#include "interface.hpp"

namespace codes_held_karp_tsp_d64 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_held_karp_tsp_d64
