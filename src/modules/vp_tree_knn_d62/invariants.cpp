#include "interface.hpp"

namespace codes_vp_tree_knn_d62 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_vp_tree_knn_d62
