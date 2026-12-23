#include "interface.hpp"

namespace codes_decode_string_stack_d73 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_decode_string_stack_d73
