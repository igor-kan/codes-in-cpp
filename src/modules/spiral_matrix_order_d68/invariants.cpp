#include "interface.hpp"

namespace codes_spiral_matrix_order_d68 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_spiral_matrix_order_d68
