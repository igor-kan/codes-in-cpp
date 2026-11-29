#include "interface.hpp"

namespace codes_rectangle_union_area_d62 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_rectangle_union_area_d62
