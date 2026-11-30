#include "interface.hpp"

namespace codes_sparse_set_dense_d63 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_sparse_set_dense_d63
