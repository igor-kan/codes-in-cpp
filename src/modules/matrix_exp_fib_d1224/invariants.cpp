#include "interface.hpp"

namespace codes_matrix_exp_fib_d1224 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_matrix_exp_fib_d1224
