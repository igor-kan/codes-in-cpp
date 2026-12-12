#include "interface.hpp"

namespace codes_word_break_segment_d70 {

void verify_module_postcondition(bool ok, const char* msg) {
    if (!ok) {
        throw std::logic_error(msg);
    }
}

} // namespace codes_word_break_segment_d70
