#include "interface.hpp"

namespace codes_kitamasa_linear_recurrence_d65 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_kitamasa_linear_recurrence_d65
