#include "interface.hpp"

namespace codes_first_missing_positive_d69 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_first_missing_positive_d69
