#include "interface.hpp"

namespace codes_ransac_line_fit_d66 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_ransac_line_fit_d66
