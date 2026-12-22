#include "interface.hpp"

namespace codes_linear_diophantine_count_d72 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_linear_diophantine_count_d72
