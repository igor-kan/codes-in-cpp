#include "interface.hpp"

namespace codes_hilbert_curve_index_d63 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_hilbert_curve_index_d63
