#include "interface.hpp"

namespace codes_rotten_oranges_minutes_d72 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_rotten_oranges_minutes_d72
